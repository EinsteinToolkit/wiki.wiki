# Test Failures

As of 13-Mar-2017, several tests fail on the Jenkins build system, but pass on other systems. All tests here were run with code checked out on or after 13-Mar-2017.

Some details are in ticket [2019](https://trac.einsteintoolkit.org/ticket/2019).

<table border="1" cellpadding="4" cellspacing="0"><tbody><tr><th>System</th><th>/proc/cpuinfo</th><th>/etc/issue</th><th>gcc --version </th></tr><tr><td>Jenkins build node</td><td>Intel Core Processor (Haswell)</td><td>Ubuntu 16.04 LTS</td><td>gcc (Ubuntu 5.3.1-14ubuntu2) 5.3.1 20160413 </td></tr><tr><td>login.barrywardell.net</td><td>Intel Core Processor (Haswell)</td><td>Ubuntu 16.04.2 LTS</td><td>gcc (Ubuntu 5.4.0-6ubuntu1~16.04.4) 5.4.0 20160609 </td></tr><tr><td>Archimedes</td><td>Intel(R) Xeon(R) CPU E5-2630 v4</td><td>Ubuntu 14.04.5 LTS</td><td>gcc (Ubuntu 4.8.4-2ubuntu1~14.04.3) 4.8.4 </td></tr></tbody></table>

<table border="1" cellpadding="4" cellspacing="0"><tbody><tr><th>Test</th><th>Jenkins<br />build node</th><th>login (ubuntu.cfg)</th><th>login (build.cfg)</th><th>login (ubuntu.cfg<br /> without march=native</th><th>login (ubuntu.cfg<br /> without march=native, <br />without fast-math</th><th>Archimedes (ubuntu.cfg) </th></tr><tr><td>CT_MultiLevel.boostedpuncture/2procs</td><td>Fail</td><td>Fail</td><td>Fail</td><td></td><td>Fail</td><td>Fail </td></tr><tr><td>SphericalHarmonicReconGen.SpEC-dat-test/1procs</td><td>Fail </td></tr><tr><td>SphericalHarmonicReconGen.SpEC-h5-test/1procs</td><td>Fail </td></tr><tr><td>SphericalHarmonicRecon.regression_test/2procs</td><td>Fail </td></tr><tr><td>SphericalHarmonicReconGen.SpEC-dat-test/2procs</td><td>Fail </td></tr><tr><td>SphericalHarmonicReconGen.SpEC-h5-test/2procs</td><td>Fail </td></tr><tr><td>GRHydro.GRHydro_test_shock_weno/1procs</td><td>Fail</td><td>Fail</td><td>Pass</td><td>Fail</td><td>Pass</td><td>Pass </td></tr><tr><td>GRHydro.GRHydro_test_shock_weno/2procs</td><td>Fail </td></tr></tbody></table>

## SphericalHarmonicReconGen

- one failure was due to a bug in NaNChecker introduced in 9fc4866
- the other uses HDF5 incorrectly ~~which however does not seem to be the root cause of the failure~~

## WENO Test

- Roland tried multiple different resolutions (up to 8 times more and 16 times the time resolution, as well as 2 times bigger and offset from 0 grids) none of which prevented NaNs to from on my laptop
- ~~next thing to try is to find out which is the exact optimization options that causes the NaN~~
- the option responsible for test failure is `-fassociative-math`
- the affected file is GRHydro_WENOReconstruct.cc and in particular the rescaling of beta\[123\] when adaptive_epsilon is used with very small (which is the default) weno_eps

<sub>Imported from the [Einstein Toolkit wiki](https://docs.einsteintoolkit.org/et-docs/Test_Failures).</sub>
