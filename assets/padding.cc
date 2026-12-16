// Test performance impact of array padding
//
// 2011-05-13 Erik Schnetter <eschnetter@perimeterinstitute.ca>
//
// Array padding means that one allocates an array that is slightly
// larger than necessary. The additional elements remain unused.
// However, they modify the memory access pattern and can improve
// performance by (implicitly) changing the way the array elements are
// assigned to cache elements. One typically observes that arrays
// sizes that are powers of two lead to performance degradation.
//
// As test application, this program accesses data stored in an array
// with a 3x3x3 stencil. The particular operation chosen in a Gaussian
// smoothing, accumulating the result in a scalar that is output to
// screen. However, this implementation is memory access bound.
//
// Input parameters are the array size, the size of the padded array,
// the number of variables that should be access simultaneously, and
// the number of iterations. Using several variables simultaneously
// mimics a system of PDEs. The number of iterations only increases
// the run time of the program to allow more accurate timing.
//
// Example: ./padding 40 48 1 1
//
// This allocates 1 array with 48^3 elements, of which only 40^3
// elements are used. In each direction, 8 elements remain unused.
//
// On my notebook (Redshift, Intel MacBook Pro), built with gcc 4.6
// with full optimization (but without auto-vectorization), cachegrind
// reports 25,000 D1 cache misses, compared to 30,000 D1 cache misses
// for the same setup without padding. In a real-world application, D1
// cache misses are probably less relevant than D2 or D3 cache misses,
// but a qualitatively similar result would hold there if one used
// larger or more arrays.



#include <cassert>
#include <cstdlib>
#include <iostream>
#include <vector>

#include <sys/time.h>

using namespace std;

#define restrict __restrict__



void init (vector<double *>& vars,
           int const varsize, int const paddedsize, int const numvars)
{
  for (int n=0; n<numvars; ++n) {
    vars.at(n) = new double[paddedsize * paddedsize * paddedsize];
    {
      double *restrict const var = vars.at(n);
      for (int k=0; k<varsize; ++k) {
        for (int j=0; j<varsize; ++j) {
          for (int i=0; i<varsize; ++i) {
            int const ind3d = i + paddedsize * (j + paddedsize * k);
            var[ind3d] = 0.0;
          }
        }
      }
    }
  }
}



double compute (vector<double *> const& vars,
                int const varsize, int const paddedsize, int const numvars)
{
  double sum = 0.0;
  for (int n=0; n<numvars; ++n) {
    double const *restrict const var = vars.at(n);
    int const di = 1;
    int const dj = di * paddedsize;
    int const dk = dj * paddedsize;
    for (int k=1; k<varsize-1; ++k) {
      for (int j=1; j<varsize-1; ++j) {
        for (int i=1; i<varsize-1; ++i) {
          int const ind3d = i + paddedsize * (j + paddedsize * k);
          double const dx2 = var[ind3d-di] + -2*var[ind3d] + var[ind3d+di];
          double const dy2 = var[ind3d-dj] + -2*var[ind3d] + var[ind3d+dj];
          double const dz2 = var[ind3d-dk] + -2*var[ind3d] + var[ind3d+dk];
          sum += 0.5 * (var[ind3d] + dx2+dy2+dz2);
        }
      }
    }
  }
  return sum;
}



int main (int argc, char** argv)
{
  if (argc != 5) {
    cerr << "Usage: " << argv[0] << " <varsize> <paddedsize> <numvars> <iters>\n";
    exit (1);
  }
  int const varsize    = atoi(argv[1]);
  int const paddedsize = atoi(argv[2]);
  int const numvars    = atoi(argv[3]);
  int const iters      = atoi(argv[4]);
  assert (varsize    >= 1);
  assert (paddedsize >= varsize);
  assert (numvars    >= 0);
  assert (iters      >= 0);
  
  vector<double*> vars(numvars);
  init (vars, varsize, paddedsize, numvars);
  // for (int n=0; n<numvars; ++n) {
  //   printf ("Variable %d allocated at %p\n", n, vars.at(n));
  // }
  
  struct timeval tv;
  gettimeofday (&tv, NULL);
  double const t0 = tv.tv_sec + 1.0e-6 * tv.tv_usec;
  
  double sum = 0;
  
  for (int iter=0; iter<iters; ++iter) {
    // cout << "Iteration: " << iter << "\n";
    sum += compute (vars, varsize, paddedsize, numvars);
  }
  
  gettimeofday (&tv, NULL);
  double const t1 = tv.tv_sec + 1.0e-6 * tv.tv_usec;
  double const time_per_point = (t1-t0) / (varsize*varsize*varsize) / iters;
  
  cout << "varsize " << varsize << "   paddedsize " << paddedsize << "   time: " << time_per_point << "   sum " << sum << "\n";
  
  return 0;
}
