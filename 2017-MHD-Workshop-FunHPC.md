# 2017 MHD Workshop/FunHPC

## HydroFunToy

### Overview talk

[Zelmani.th](https://raw.githubusercontent.com/wiki/EinsteinToolkit/wiki/assets/Zelmani.th)

[Roland's slides](https://raw.githubusercontent.com/wiki/EinsteinToolkit/wiki/assets/rhaas.pdf)

### Progress during workshop

- found and fixed bugs in RHS computation
- found and fixed bugs in con2prim call that caused con2prim to be skipped, effectively making the evolution static
- implemented vectorized version of calcrhs.cc using CactusUtils/Vectors. Currently (ab878fee) vectorized version fails with a SEGFAULT.

<sub>Imported from the [Einstein Toolkit wiki](https://docs.einsteintoolkit.org/et-docs/2017_MHD_Workshop/FunHPC).</sub>
