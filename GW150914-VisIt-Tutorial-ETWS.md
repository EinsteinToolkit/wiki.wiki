# GW150914 VisIt Tutorial ETWS

# Visualizing the spacetime with VisIt

## Installing VisIt

The 3D data output by the simulation (such as the metric, the extrinsic curvature, the curvature, and the apparent horizons) can be visualised with the `VisIt` package. `VisIt` can be obtained at the [VisIt download page](https://wci.llnl.gov/simulation/computer-codes/visit/downloads).

The simplest way to install `VisIt` is to download the ready-made executable for the right architecture (Linux, Mac OS X, and Windows are available). On Linux, this will download a tarball containing a directory

    visit<version number>.<architecture>

Changing to this directory, the command

    bin/visit

will launch the software.

On Mac OS X, a .dmg file will be downloaded first, containing the `VisIt.app` executable.

## Creating a host profile

First, you will need to create a host profile to instruct VisIt to use the workshop visualization server. Go to `Options > Host profiles ...` and create a new profile. Fill in the information as
follows but change the username to the one assigned to you.
![](https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Host_profile_small.png)

## Opening the databases

Once the software is running, the button `Open` can be used to open files from the simulation.

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-1.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-1.png" title="vt-1.png" alt="vt-1.png" width="300" /></a>
<figcaption>vt-1.png</figcaption>
</figure>

Select the newly created machine and when prompted enter your password to login. Navigate to `/storage/data/GW150914/output-0000/data/`

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Connect.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Connect.png" title="Connect.png" alt="Connect.png" width="300" /></a>
<figcaption>Connect.png</figcaption>
</figure>

## A visualization example

Let us, for instance, plot the configuration of the conformal factor `ML_BSSN::phi` on the xy plane, and superimpose the apparent horizon shapes. We first need to load the data for the conformal factor on this plane, using the Open button and selecting the correct path for the database `phi.*.xy.h5`. You will need to adjust the path to substitute your username for `einstein`

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Data.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Data.png" title="Data.png" alt="Data.png" width="300" /></a>
<figcaption>Data.png</figcaption>
</figure>

We can then generate the plot by clicking `Add > Pseudocolor > ML_BSSN--phi`.

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Addplot.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Addplot.png" title="Addplot.png" alt="Addplot.png" width="300" /></a>
<figcaption>Addplot.png</figcaption>
</figure>

If the `Auto Apply` feature in `VisIt` is not selected, we need to click on `Draw` to make the plot appear.

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-3.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-3.png" title="vt-3.png" alt="vt-3.png" width="300" /></a>
<figcaption>vt-3.png</figcaption>
</figure>

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-4.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-4.png" title="vt-4.png" alt="vt-4.png" width="300" /></a>
<figcaption>vt-4.png</figcaption>
</figure>

If necessary, we can tune the colormap until the plot looks like the one below (this result has been obtained by selecting the `Plot Attributes > Pseudocolor...` menu and choosing a `Skew` value of 1000):

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-5.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-5.png" title="vt-5.png" alt="vt-5.png" width="300" /></a>
<figcaption>vt-5.png</figcaption>
</figure>

Next, we can plot the horizon surface of the first black hole by opening the `surface01_*.vtk` database, and using `Add > Mesh > mesh`. We can similarly add the second horizon by following the previous steps for the `surface02_*.vtk` database.

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Surfaces.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Surfaces.png" title="Surfaces.png" alt="Surfaces.png" width="300" /></a>
<figcaption>Surfaces.png</figcaption>
</figure>

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-7.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-7.png" title="vt-7.png" alt="vt-7.png" width="300" /></a>
<figcaption>vt-7.png</figcaption>
</figure>

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-8.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-8.png" title="vt-8.png" alt="vt-8.png" width="300" /></a>
<figcaption>vt-8.png</figcaption>
</figure>

The plot depicts now the system’s conformal factor and horizons at t=0. To cycle through subsequent times, we need to create a database correlation first, telling `VisIt` how to match the time indices in the `phi.*.xy.h5`, `surface01_*.vtk`, and `surface02_*.vtk`. To create the database, we need to use the menu `Controls > Database correlations`, select `New…`, select the three databases on the left window (`Sources`) and move them right using the right arrow. Once the databases appear in the `Correlated sources` window, we can name the correlation, select `Cycle` for the correlation method, and click `Create database correlation`. Once the correlation is created, an `Active time slider` menu will appear just below the `Active Source` menu, indicating that our correlation is now controlling the slider; moving this slider will then step through the three databases simultaneously, making sure that all the plotted data refers to the same time coordinate.

## A volume rendering example

First, load the 3D data

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/3ddata.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/3ddata.png" title="3ddata.png" alt="3ddata.png" width="300" /></a>
<figcaption>3ddata.png</figcaption>
</figure>

then add a volume plot `Add Plot > Volume`

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Vol2.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Vol2.png" title="Vol2.png" alt="Vol2.png" width="300" /></a>
<figcaption>Vol2.png</figcaption>
</figure>

Adjust the volume plot arguments as follows to get an initial plot

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Vol1.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Vol1.png" title="Vol1.png" alt="Vol1.png" width="300" /></a>
<figcaption>Vol1.png</figcaption>
</figure>

<figure>
<a href="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Vol3.png"><img src="https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Vol3.png" title="Vol3.png" alt="Vol3.png" width="300" /></a>
<figcaption>Vol3.png</figcaption>
</figure>

and click `Draw`. Afterwards feel free to adjust the settings for the 1D transfer function used to generate the volume rendering.

## Further documentation

`VisIt` provides a number of tools and options to tune this visualization, output it to image or movie files, save and restore sessions, remote visualization, and so on. More information can be found on the [Manuals page](https://wci.llnl.gov/simulation/computer-codes/visit/manuals).

![](https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-9.png) ![](https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/Vt-10.png) ![](https://raw.githubusercontent.com/EinsteinToolkit/wiki/main/assets/vt-11.png)

<sub>Imported from the [Einstein Toolkit wiki](https://docs.einsteintoolkit.org/et-docs/GW150914_VisIt_Tutorial_ETWS).</sub>
