# Organization and Responsibilities

This page is for planning out areas of responsibility for the Einstein Toolkit Maintainers.

- Web pages
- Services (email lists, SVN, etc)
- Adding new members and dealing with test accounts
- Testsuites
- Visualisation
- Documentation
- Add more ...

## Areas of Responsibility for Each Maintainer

<table border="1">
<tr>
<th>

Name

</th>
<th>

Area

</th>
<th>

Thorns

</th>
</tr>
<tr>
<td nowrap>

Gabrielle Allen

</td>
<td>

<!-- -->

           <li>(Proposal Writing)</li>

</ul>
</td>
<td>

(---)

</td>
</tr>
<tr>
<td nowrap>

Frank Löffler

</td>
<td>

- Hydrodynamics

<!-- -->

           <li>Initial Data</li>

</ul>
</td>
<td>

<!-- -->

           <li>EinsteinAnalysis: Hydro_Analysis
           <li>EinsteinBase: HydroBase</li>
           <li>EinsteinEOS: EOSG_Hybrid EOSG_IdealFluid EOSG_Polytrope EOS_Hybrid EOS_IdealFluid EOS_Polytrope</li>
           <li>EinsteinEvolve: GRHydro</li>
           <li>EinsteinInitialData: GRHydro_InitData Hydro_InitExcision TOVSolver TwoPunctures</li>
           <li>EinsteinUtils: SetMask_SphericalSurface</li>

</ul>
</td>
</tr>
<td nowrap>

Steven R. Brandt

</td>
<td>

- Piraha

<!-- -->

           <li>The Flesh</li>

</ul>
</td>
<td>

<!-- -->

           <li>Boundary</li>
           <li>Accelerator</li>

</ul>
</td>
</tr>
<tr>
<td nowrap>

Erik Schnetter

</td>
<td>

<!-- -->

           <li>Connection to Cactus Framework and Carpet Infrastructure</li>
           <li>(ICH: connection to SimFactory as well Erik?)</li>

           <li>HPC accounts and allocations</li>
           <li>NMI build and test infrastructure</li>

</ul>
</td>
<td>

<!-- -->

           <li>EinsteinAnalysis: AHFinderDirect</li>
           <li>EinsteinBase: ADMBase, TmunuBase</li>
           <li>EinsteinEvolve: NewRad</li>
           <li>EinsteinInitial: IDFileADM, Meudon_Bin_BH, Meudon_Bin_NS, Meudon_Mag_NS</li>
           <li>EinsteinUtils: TGRtensor</li>
           <li>McLachlan</li>

</ul>
</td>
</tr>
<tr>
<td nowrap>

Ian Hinder

</td>
<td>

<!-- -->

           <li>Connection to Kranc</li>
           <li>Build and test system</li>

</ul>
</td>
<td>

<!-- -->

           <li>EinsteinAnalysis: Multipole, WeylScal4</li>

</ul>
</td>
</tr>
<tr>
<td nowrap>

Roland Haas

</td>
<td>

- testsuites

<!-- -->

           <li>Hydrodynamics</li>
           <li>Hydro Analysis</li>
           <li>Initial Data</li>
           <li>ET component testing</li>

</ul>
</td>
<td>

- EinsteinEvolve: GRHydro

<!-- -->

           <li>EinsteinAnalysis: Hydro_Analysis</li>
           <li>EinsteinBase: HydroBase</li>
           <li>EinsteinEOS: EOS_Omni</li>
           <li>EinsteinUtils: SetMask_SphericalSurface</li>
           <li>EinsteinInitialData: GRHydro_InitData Hydro_InitExcision TOVSolver TwoPunctures</li>

</ul>
</td>
</tr>
<tr>
<td nowrap>

Peter Diener

</td>
<td>

- Spacetime evolution

</td>
<td>

- 

</td>
</tr>
<tr>
<td nowrap>

Zach Etienne

</td>
<td>

<!-- -->

           <li>General relativistic magnetohydrodynamics (GRMHD)</li>
           <li>General relativistic force-free electrodynamics (GRFFE)</li>
           <li>GRFFE Initial Data</li>
           <li>GRFFE, GRMHD, and GR hydrodynamics diagnostics</li>
           <li>Automatic code generation using [https://blackholesathome.net NRPy+]</li>

</ul>
</td>
<td>

<!-- -->

           <li>WVUThorns: [https://arxiv.org/abs/1704.00599 GiRaFFE], [https://illinoisgrmhd.net IllinoisGRMHD], [https://arxiv.org/abs/1704.00599 GiRaFFEfood]</li>

</ul>
</td>
</tr>
</table>

<sub>Imported from the [Einstein Toolkit wiki](https://docs.einsteintoolkit.org/et-docs/Organization_and_Responsibilities).</sub>
