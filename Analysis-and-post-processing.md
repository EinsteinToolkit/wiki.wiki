# Analysis and post-processing

(page under construction)

This page collects information on existing tools which can be used to analyse data produced using the Einstein Toolkit. See also [Visualization of simulation results](Visualization-of-simulation-results).

**Contents**

- [SimulationTools](#simulationtools)
- [PostCactus](#postcactus)
- [yt](#yt)
- [PyCactus](#pycactus)
- [rugutils](#rugutils)
- [scidata](#scidata)
- [pyGWAnalysis](#pygwanalysis)
- [POWER](#power)
- [SkyNet](#skynet)
- [Kuibit](#kuibit)
- [watpy](#watpy)
  - [Requirements](#requirements)
  - [Features](#features)
- [MayaWaves](#mayawaves)
- [aurel](#aurel)

## SimulationTools

<figure>
<a href="https://raw.githubusercontent.com/wiki/EinsteinToolkit/wiki/assets/datavisualisation.png"><img src="https://raw.githubusercontent.com/wiki/EinsteinToolkit/wiki/assets/datavisualisation.png" title="datavisualisation.png" alt="datavisualisation.png" width="300" /></a>
<figcaption>datavisualisation.png</figcaption>
</figure>

| Homepage     | [simulationtools.org](http://simulationtools.org)                                                                                                                                                  |
|--------------|----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
| Authors      | Ian Hinder and Barry Wardell                                                                                                                                                                       |
| License      | GPLv3                                                                                                                                                                                              |
| Requirements | Mathematica (proprietary)                                                                                                                                                                          |
| Other info   | [Documentation](http://simulationtools.org/Documentation/English/Tutorials/SimulationTools.html), [unit tests](https://build.barrywardell.net/view/All/job/SimulationTools/) (automatic on commit) |
|              |                                                                                                                                                                                                    |

SimulationTools provides a functional interface to simulation data which deals transparently with merging output from different segments, and can read data from several different thorns, depending on what is available. The package supports reading Carpet HDF5 data and doing the required component-merging etc. so that you can do analysis on the resulting data in Mathematica. This supports 1D, 2D and 3D data, but is essentially dimension-agnostic. It has a component called SimulationOverview which displays a panel summarising a BBH simulation, including run speed and memory usage as a function of coordinate time, BH trajectories, separation, waveforms, etc. SimulationTools is coupled to a C++ replacement for the Mathematica HDF5 reader.

SimulationTools is available under the GPL and is developed on BitBucket, and would be a good candidate for including in the Einstein Toolkit at some point.

A more detailed overview of the [features in SimulationTools](https://simulationtools.org/features.html) is available.

## PostCactus

| Homepage     | [<https://github.com/wokast/PyCactus>](https://github.com/wokast/PyCactus) |
|--------------|----------------------------------------------------------------------------|
| Authors      | Wolfgang Kastaun                                                           |
| License      | GPLv3                                                                      |
| Requirements | Python 2.7, HDF5, H5Py, NumPy, SciPy                                       |
| Other info   | [Wiki](https://github.com/wokast/PyCactus/wiki/Home)                       |
|              |                                                                            |

This package contains modules to read and represent various CACTUS
data formats in Python, and some utilities for data analysis.
In detail,

- simdir is an abstraction of one or more CACTUS output directories, allowing access to data of various type by variable name, and seamlessly combining data split over several directories.
- cactus_grid_h5 reads 1,2 and 3D data from CACTUS hdf5 datasets.
- cactus_grid_omni uses whatever data source it finds, e.g. cut a 3D file to get xy plane data
- grid_data represents simple and mesh refinened datsets, common arithmetic operations on them, as well as interpolation.
- cactus_scalars reads CACTUS 0D/Reductions ASCII files representing timeseries.
- cactus_gwsignal reads GW data
- cactus_multipoles reads multipole decomposition data (ASCII)
- timeseries represents timeseries and provides resampling numerical differentiation.
- fourier_util performs FFT on timeseries and searches for peaks.
- unitconv performs unit conversion with focus on geometric units, including predefined CACTUS, PIZZA, and CGS systems.

## yt

| Homepage     | [yt project](http://yt-project.org/)                                                              |
|--------------|---------------------------------------------------------------------------------------------------|
| Authors      | [many](http://yt-project.org/about.html)                                                          |
| License      | BSD 3-clause license                                                                              |
| Requirements | [all in one install script](http://bitbucket.org/yt_analysis/yt/raw/stable/doc/install_script.sh) |
| Other info   | [Documentation](http://yt-project.org/docs/3.2/)                                                  |
|              |                                                                                                   |

Mostly a visualization toolkit with basic support to read Cactus data, however can do some data manipulation. The current version of the Einstein Toolkit frontend is available in [Kacper Krowalik's fork](https://bitbucket.org/xarthisius/yt) of yt. It is a work in progress and highly experimental. Therefore many datasets will not be read in correctly. To attain it:

    hg clone ssh://hg@bitbucket.org/xarthisius/yt
    cd yt
    hg bookmark cactus
    python setup.py build_ext -i

if this works, you installed yt. Now just add \$(pwd) to your PYTHONPATH.

Some example scripts for using and extending yt (and using the Einstein Toolkit frontend) can be found [here](https://bitbucket.org/Yurlungur/yt-examples).

## PyCactus

| Homepage     | [<https://bitbucket.org/knarrff/pycactus>](https://bitbucket.org/knarrff/pycactus) |
|--------------|------------------------------------------------------------------------------------|
| Authors      | Roberto De Pietri, Francesco Maione, Frank Löffler                                 |
| License      | GPL                                                                                |
| Requirements | Python                                                                             |
|              |                                                                                    |

PyCactus are tools currently primarily developed to read Carpet ASCII and HDF5 data (especially 0D/1D) for usage in python and plotting using matplotlib. Documentation is essentially non-existent at this point, but the scripts are not that long and for the most part should be understandable.

## rugutils

| Homepage     | [<https://bitbucket.org/fguercilena/rugutils> not working](https://bitbucket.org/fguercilena/rugutils) [realastro fork of Guercilena's code](https://bitbucket.org/relastro/rugutils/src/master/) |
|--------------|---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
| Authors      | Federico Guercilena                                                                                                                                                                               |
| License      | GPLv3                                                                                                                                                                                             |
| Requirements | Python 3, NumPy, Matplotlib, h5py, HDF5                                                                                                                                                           |
|              |                                                                                                                                                                                                   |

A minimalist set of tools to read and plot Carpet data, with an equally minimalist set of dependencies, written in Python 3. The tools allow to read and plot 0D, Scalar, 1D data in ASCII format and 2D data in HDF5 format. The focus of these tools is to allow quickly looking at large data sets in a hassle-free way, without worrying too much about producing beautiful, publication ready figures.
The main piece of software is the "rug" script, with four subcommands (rope, freeze, snake and window) to deal with various kinds of data. Quite a lot of documentation is available on the command line by typing:
'rug doc command'
where command is one of the available command names.

## scidata

| Homepage     | [<https://bitbucket.org/dradice/scidata>](https://bitbucket.org/dradice/scidata) |
|--------------|----------------------------------------------------------------------------------|
| Authors      | David Radice                                                                     |
| License      | GPLv3                                                                            |
| Requirements | Python 3, NumPy, h5py                                                            |
|              |                                                                                  |

Simple, high-performance, Cactus/Carpet data reader for python-2.7. It serves as the underpinning of [pyGraph](http://www.cactuscode.org/documentation/visualization/pyGraph/).

## pyGWAnalysis

| Homepage     | [<https://svn.einsteintoolkit.org/pyGWAnalysis/>](https://svn.einsteintoolkit.org/pyGWAnalysis/) |
|--------------|--------------------------------------------------------------------------------------------------|
| Authors      | Christian Reisswig                                                                               |
| License      | MIT                                                                                              |
| Requirements | Python 2.7, NumPy                                                                                |
|              |                                                                                                  |

A simple set of GW analysis tools in python. Can be made to read Multipole date when using h5py for example in `pyGWAnalysis/Examples/integrate-modes-ffi.py`:

    t = dataset[:,0]
    RePsi4 = dataset[:,1]
    ImPsi4 = dataset[:,2]
    WF[l][m] = WaveFunction(t, RePsi4, ImPsi4)
    # WF[l][m].Load("rPsi4_l"+str(l)+"m"+str(m)+".dat")

## POWER

| Homepage     | [<https://git.ncsa.illinois.edu/elihu/Gravitational_Waveform_Extractor/>](https://git.ncsa.illinois.edu/elihu/Gravitational_Waveform_Extractor/) |
|--------------|--------------------------------------------------------------------------------------------------------------------------------------------------|
| Authors      | Daniel Johnson, E. A. Huerta, Roland Haas                                                                                                        |
| License      | NCSA                                                                                                                                             |
| Requirements | Python 2.7, NumPy,h5py                                                                                                                           |
|              |                                                                                                                                                  |

A simple set of GW analysis tools in python that computes strain from Psi4 using fixed-frequency integration and extrapolates to scrI+. Can be made to read Multipole date when using h5py.

    ./power.py simulations/J0040_N40

## SkyNet

SkyNet is a general-purpose nuclear reaction network that was specifically designed for r-process nucleosynthesis calculations, but SkyNet is also applicable to other astrophysical scenarios.

| Homepage     | [<https://jonaslippuner.com/research/skynet/>](https://jonaslippuner.com/research/skynet/) |
|--------------|--------------------------------------------------------------------------------------------|
| Authors      | Jonas Lippuner, Luke Roberts                                                               |
| License      | BSD 3-Clause License                                                                       |
| Requirements | cmake, hdf5, gsl, boost                                                                    |
|              |                                                                                            |

## Kuibit

kuibit is a Python library to analyze simulations performed with the Einstein Toolkit largely inspired by Wolfgang Kastaun's PostCactus. kuibit can read simulation data and represent it with high-level classes. kuibit comes with a number of [scripts](https://sbozzolo.github.io/kuibit/#examples) that can
be immediately used (e.g., to make plots, extract gravitational waves).

Partial list of features (for a full list, see documentation):

- Read and organize simulation data. Checkpoints and restarts are handled transparently.
- Work with scalar data as produced by CarpetIOASCII).
- Analyze the multipolar decompositions output by Multipoles .
- Analyze gravitational waves extracted with the Newman-Penrose formalism computing, among the other things, strains, overlaps, energy lost.
- Work with the power spectral densities of known detectors.
- Represent and manipulate time series. Examples of functions available for time series: integrate, derive, resample, to_FrequencySeries (Fourier transform).
- Represent and manipulate frequency series, like Fourier transforms of time series. Inverse Fourier transform is available.
- Manipulate and analyze gravitational-waves. For example, compute energies, mismatches, or extrapolate waves to infinity.
- Work with 1D, 2D, and 3D grid functions as output by CarpetIOHDF5 or CarpetIOASCII.
- Work with horizon data from as output by QuasiLocalMeasures and AHFinderDirect.
- Handle unit conversion, in particular from geometrized to physical.
- Write command-line scripts.
- Visualize data with matplotlib.

| Homepage      | [<https://github.com/Sbozzolo/kuibit>](https://github.com/Sbozzolo/kuibit)                                                                                                                                                            |
|---------------|---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
| Authors       | Gabriele Bozzola                                                                                                                                                                                                                      |
| License       | GPLv3                                                                                                                                                                                                                                 |
| Requirements  | Python 3.6, packages listed in [poetry.lock](https://github.com/Sbozzolo/kuibit/blob/master/poetry.lock)                                                                                                                              |
| Documentation | [Documentation](https://sbozzolo.github.io/kuibit/), [Tutorials](https://sbozzolo.github.io/kuibit/#examples), [Examples](https://sbozzolo.github.io/kuibit/#id1)                                                                     |
| Other Info    | Available on [PyPI](https://pypi.org/project/kuibit/), same design as PostCactus in Wolfgang Kastaun's [PyCactus](https://github.com/wokast/PyCactus), [Unit tests](https://github.com/Sbozzolo/kuibit/actions) (automatic on commit) |
|               |                                                                                                                                                                                                                                       |

## watpy

The [CoRe](http://www.computational-relativity.org/) python package for the analysis of gravitational waves based on scidata, Matlab's WAT and pyGWAnalysis

### Requirements

The Python Waveform Analysis Tools are compatible with Python3 (Old versions of watpy were Python2 compatible).

### Features

- Classes for multipolar waveform data
- Classes to work with the CoRe database
- Gravitational-wave energy and angular momentum calculation routines
- Psi4-to-h via FFI or time integral routines
- Waveform alignment and phasing routines
- Waveform interpolation routines
- Waveform's spectra calculation
- Richardson extrapolation
- Wave objects contain already information on merger quantities (time, frequency)
- Unit conversion package
- Compatible file formats: BAM, Cactus (WhiskyTHC / FreeTHC), CoRe database

<table><tbody><tr><th>Homepage </th><td><a href="https://git.tpi.uni-jena.de/core/watpy">https://git.tpi.uni-jena.de/core/watpy</a></td></tr><tr><th>Authors </th><td>Andrea Endrizzi, Sebastiano Bernuzzi, and others </td></tr><tr><th>License </th><td>unknown </td></tr><tr><th>Requirements </th><td>Python 3.X, packages listed on <a href="https://git.tpi.uni-jena.de/core/watpy">https://git.tpi.uni-jena.de/core/watpy</a></td></tr><tr><th>Documentation </th><td><a href="https://git.tpi.uni-jena.de/core/watpy/tree/master/watpy/examples">examples</a></td></tr><tr><th>Other Info </th><td>Install via <code>pip install git+<a href="https://git.tpi.uni-jena.de/core/watpy">https://git.tpi.uni-jena.de/core/watpy</a></code></td></tr></tbody></table>

## MayaWaves

Mayawaves is a python library for the analysis of numerical relativity simulations of binary black holes performed with the [Einstein Toolkit](https://einsteintoolkit.org) or provided through the [MAYA public waveform catalog](https://cgp.ph.utexas.edu/waveform).

<table><tbody><tr><th>Homepage </th><td><a href="https://mayawaves.github.io/mayawaves/">https://mayawaves.github.io/mayawaves/</a></td></tr><tr><th>Authors </th><td>Deborah Ferguson </td></tr><tr><th>License </th><td>GPL v3 </td></tr><tr><th>Documentation </th><td><a href="https://mayawaves.github.io/mayawaves/html/index.html">ReadTheDocs</a></td></tr><tr><th>Requirements </th><td>Python 3.X, X&lt;&lt;=11, NumPy </td></tr><tr><th>Other Info </th><td>Install via <code>pip install mayawaves</code></td></tr></tbody></table>

## aurel

Aurel is an open source Python package for numerical relativity analysis. Designed with ease of use in mind, it will automatically calculate relativistic terms.

<table><tbody><tr><th>Homepage </th><td><a href="https://robynlm.github.io/aurel/">https://robynlm.github.io/aurel/</a></td></tr><tr><th>Authors </th><td>Robyn Munoz </td></tr><tr><th>License </th><td>GPL v3 </td></tr><tr><th>Citation </th><td><a href="https://robynlm.github.io/aurel/source/readme_sections.html#citation">bibtex</a></td></tr><tr><th>Documentation </th><td><a href="https://robynlm.github.io/aurel/source/readme_sections.html#getting-started">github.io</a></td></tr><tr><th>Requirements </th><td>Python 3.11, pip </td></tr><tr><th>Other Info </th><td>Install via <code>pip install aurel</code></td></tr></tbody></table>

<sub>Imported from the [Einstein Toolkit wiki](https://docs.einsteintoolkit.org/et-docs/Analysis_and_post-processing).</sub>
