# Tutorial for previous release

This section provides a simple guide for compiling and running an example parameter file for the Einstein Toolkit.

One complexity of high performance computing is the heterogeneous environments presented by different resources with different core software installations and local setups. For example, Einstein Toolkit codes require compiling with MPI and then running the resulting application in a batch queue. This complexity is hidden as much as possible in Cactus and accompanying tools such as the Simulation Factory.

The example worked through below assumes that you are using the NSF TeraGrid resource [Queen Bee](http://www.loni.org/systems/system.php?system=QueenBee). If you don't have an existing account on Queen Bee you can [request an account](http://einsteintoolkit.org/documentation/request) to use for these examples.

## Prepare Tools

On Queen Bee (qb.loni.org), the `git` client may not be in your path by default. To add this type:

    soft add +git

Download [GetComponents](https://github.com/gridaphobe/CRL/raw/ET_2011_10/GetComponents) to checkout all the components of the Einstein Toolkit, and ensure it is executable:

    wget --no-check-certificate https://github.com/gridaphobe/CRL/raw/ET_2011_10/GetComponents 
    chmod 755 GetComponents

## Download, Configure, and Build

Checkout the Einstein Toolkit using anonymous authentication (this may take a few minutes):

    ./GetComponents -a http://svn.einsteintoolkit.org/manifest/branches/ET_2011_10/einsteintoolkit.th                                                    

This checks out Cactus, the Einstein Toolkit thorns, the Simulation Factory and example parameter files into a directory named Cactus.

### Configure the Simulation Factory

    cd Cactus
    cp simfactory/udb.example.pm simfactory/udb.pm 
    vi simfactory/udb.pm                                                    

Edit udb.pm and replace

- YOUR_LOGIN with your username on Queen Bee
- YOUR@EMAIL.ADDRESS with your usual email address
- YOUR_ALLOCATION with your project allocation on Queen Bee

### Compile Executable

    ./simfactory/sim build --thornlist=manifest/einsteintoolkit.th

This may take a few minutes. You may receive an error message that building the utilities
failed. This is fine as long as the main executable has been built correctly. You can check this with the command `ls exe`; if this shows a file `cactus_sim`, then you are fine.)

## Run a Simulation

From the Cactus directory, create a batch queue script and submit it to queue an example simulation:

    ./simfactory/sim create-submit static_tov --parfile=par/static_tov.par --procs=32 --walltime=8:0:0

This parameter file sets up a static TOV star (a model of a single neutron star) with a mass of 1.4 solar masses and integrates the combined relativistic fluid dynamics and spacetime evolution equations in time. The spacetime is evolved using the BSSN 3+1 formulation of Einstein's equations and the fluid is evolved using a high resolution shock capturing method.

To check the status of the simulation, use

    ./simfactory/sim list-simulations

## Look at Results

For the following make sure that you have logged in to Queen Bee with X-forwarding enabled, i.e.

    ssh -Y qb.loni.org

When the simulation is complete, move to the output directory. On Queen Bee
(qb.loni.org) the command will be (replace <user> with your own login name):

    cd /scratch/<user>/simulations/static_tov/output-0000/static_tov

You should see a number of files with the extenstion *.asc*. These are 0-D
(reductions of 3-D grid functions to scalar values) and 1-D ASCII output files that
can be plotted with gnuplot.

In this case it's interesting to look at the maximum of the density (in the file hydrobase::rho.maximum.asc). Start gnuplot with the command:

    gnuplot

and at the gnuplot prompt type:

    p 'hydrobase::rho.maximum.asc' u 2:3 w lp

This plots the data in column 3 (rho) as a function of the data in column 2 (time).

<figure>
<a href="https://raw.githubusercontent.com/wiki/EinsteinToolkit/wiki/assets/rho_of_time.png"><img src="https://raw.githubusercontent.com/wiki/EinsteinToolkit/wiki/assets/rho_of_time.png" title="rho_of_time.png" alt="rho_of_time.png" width="300" /></a>
<figcaption>rho_of_time.png</figcaption>
</figure>

As can be seen from the plot, the maximum of the density oscillates with decreasing amplitude around the initial value with a small drift upwards. Even though the initial model is supposed to be in equilibrium, numerical errors means that the numerical model is not exactly in equilibrium and it starts to oscillate. The oscillation energy is slowly dissipated by shocks, decreasing the oscillation amplitude, while the star contracts in response, increasing the maximum density.

A consistent picture can be seen by plotting the minimum of the lapse:

    p 'admbase::lapse.minimum.asc' u 2:3 w lp

<figure>
<a href="https://raw.githubusercontent.com/wiki/EinsteinToolkit/wiki/assets/Lapse_of_time.png"><img src="https://raw.githubusercontent.com/wiki/EinsteinToolkit/wiki/assets/Lapse_of_time.png" title="Lapse_of_time.png" alt="Lapse_of_time.png" width="300" /></a>
<figcaption>Lapse_of_time.png</figcaption>
</figure>

The quantity shows the same features as the maximum of the density, except the drift is downwards. The downwards trend stems from the contraction of the star. As the star contracts, the curvature of spacetime increases slightly. In response, the singularity avoiding lapse condition used here decreases the lapse.

As the oscillations and subsequent drift of the density and the lapse are caused by numerical error, increasing the numerical resolution will decrease these effects.

## Additional Example Parameter Files

In addition to the TOV star parameter file, we also provide a couple of vacuum parameter files: ks-mclachlan.par and qc0-mclachlan.par.
The first (ks-mclachlan.par) evolves a single isolated rotating black hole with the initial data (M=1 and a/M=0.8) specified in Kerr-Schild coordinates. The second (qc0-mclachlan.par) evolves a binary black hole system using the moving puncture technique. The black holes start at a close separation and only complete about one half of an orbit before merging. You can run these additional parameter files using a similar command in the Cactus directory as for the TOV star above:

    ./simfactory/sim create-submit ks-mclachlan --parfile=par/ks-mclachlan.par --procs=32 --walltime=8:0:0

and

    ./simfactory/sim create-submit qc0-mclachlan --parfile=par/qc0-mclachlan.par --procs=32 --walltime=8:0:0

## Additional Simulation Factory Configuration

The example worked out above works out of the box for the Queen Bee machine.
You may also be interested though in configuring the Simulation Factory for your
own machine or other Teragrid machines. In this section we provide a quick
example of what need to be changed or considered in simfactory/udb.pm
in order to configure Simulation Factory for your needs. More specifically
we are going to work out an example for the TeraGrid machine Ranger.

The first step is to set your username for the machine. This means
to modify simfactory/udb.pm customization section to reflect
'YOUR_LOGIN' on Ranger, for example:

       set_option 'ranger', 'user',          'YOUR_LOGIN'

You also need to provide your allocation. For example, if your allocation
on Ranger is TG-PHY0123456N, just enter:

       set_option 'ranger', 'allocation', 'TG-PHY0123456N'

Each machine has different policies on which file system to use to build
your application and run your simulation or how the file system tree
is organized. Simulation Factory keeps a database for several different
machines. You can peek at simfactory/mdb.pm to have an idea of the list
of machines and what the default configuration is for each of them.
In particular for Ranger, the configuration for the source code path and
the simulation path defaults to '/work/00507/@USER@' and
'/scratch/00507/@USER@/simulations' respectively. You may need to
change it to reflect the group number (00507 here) you belong to.
For example you could just set:

       set_option 'ranger'  , 'sourcebasedir', '/work/05555/@USER@';
       set_option 'ranger'  , 'basedir', '/work/05555/@USER@/simulations';

if your group number is '05555'. With these basic changes to
simfactory/udb.pm, you are all set to configure and build the
Einstein Toolkit application on Ranger as well.

### New machines

Instead of using one of the existing configurations you might want to add
a configuration for a new machine. udb.example.pm contains an example for
such an entry: udb_generic. You can either copy this entry and configure it
as you like, or configure this directly. Below this entry is used to add a
new machine to the machine database like this:

       $mdb::machine_database{'redshift'} = $udb_generic;

where you can replace 'redshift' my your machine name. Once this is done, you
can (**must?**) set various options (nickname, hostname, user, basedir, etc.) for this new
machine as above. The generic configuration is supported by a generic optionlist (see `simfactory/optionlists/generic.cfg`). These examples require several settings unavailable in that default configuration. You will need to customize an optionlist and set it, either in udb.pm as

       set_option 'redshift', 'optionlist',  'optionlistname.cfg'

or on the command-line; see the [simfactory documentation](https://svn.cct.lsu.edu/repos/numrel/simfactory/doc/simfactory.pdf) for more details.

If the machine you added is a bigger resource (e.g. more than your personal
laptop or workstation), or can serve as example for some particular machine type,
we are happy to include its configuration in the main machine database.

If you are using Mac OS X, then [here](ConfiguringMacOSX) are instructions for setting it up for Cactus.

## Using simfactory to manage simulations

`simfactory` is a wrapper to download, compile, and run code on available machines. See [Simulation_Factory_Advanced_Tutorial](Simulation-Factory-Advanced-Tutorial) for more details.

*FAQ*

- *What if my compile fails?*: This can occur for example if your config file is improperly set up.

<!-- -->

     cd Cactus/simfactory
     make sim-delete

## Going further

### Development version

Instead of using the release version listed above, you might want the latest development version. Proceed as above, but download from the trunk:

     (GetComponents from trunk)
     ....  -a http://svn.einsteintoolkit.org/manifest/trunk/einsteintoolkit.th

### More about Cactus

The EinsteinToolkit is built on top of Cactus. Development requires some familiarity with it. Start reading

- [Introduction to cactus](https://svn.cactuscode.org/tutorials/introduction/introduction.pdf)
- [Cactus tutorials](http://cactuscode.org/documentation/tutorials/), particularly the [WaveToy demo](http://cactuscode.org/documentation/tutorials/wavetoydemo/)

## Any Problems?

This example should work smoothly on the TeraGrid machines Queen Bee, Ranger, Kraken and Abe. If you have any problems, please send details to <users@einsteintoolkit.org>.

<sub>Imported from the [Einstein Toolkit wiki](https://docs.einsteintoolkit.org/et-docs/Tutorial_for_previous_release).</sub>
