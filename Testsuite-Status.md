# Testsuite Status

## Failing test suites

Currently the following testsuites fail

<table border="1"><tbody><tr><th>Thorn </th><th>Test suite </th><th>Details </th><th>Maintainer </th><th>Date checked </th><th>Results </th></tr><tr><td rowspan="3">AHFinderDirect </td><td>Kerr-definition-expansion-product </td><td>2 files compared, 2 differ, 2 differ significantly </td><td>peter </td><td></td><td>Found the bugfix after which the test started to fail. Test output regenerated. Now works on 1 proc but fails on 2 procs. </td></tr><tr><td>Kerr-modification-radius2 </td><td>2 files missing, 0 files compared, 0 differ </td><td>peter </td><td></td><td>AHFinderDirect doesn't converge =&gt; no output files. Wasn't able to find an earlier version that passed. Temporarily disabled. </td></tr><tr><td>Kerr-selection-areal-radius-definition-expansion-product </td><td>2 files compared, 2 differ, 2 differ significantly </td><td>peter </td><td></td><td>Found the bugfix after which the test started to fail. Test output regenerated. Now works on 1 proc but fails on 2 procs. </td></tr><tr><td rowspan="6">QuasiLocalMeasures </td><td>qlm-bl </td><td>189 files missing, 1 files compared, 1 differ, 1 differ significantly </td><td></td><td></td><td><ul><li>requires</li></ul><pre> AHFinderDirect::run_at_CCTK_POSTSTEP = no AHFinderDirect::run_at_CCTK_ANALYSIS = yes </pre><p>in parameter file so that AHFinderDirect::find_horizons is called (and produces output) only once during INIT </p><ul><li>all .count.asc files for grid-scalars should be removed since they count the elements on all processors so that the output is processor dependend</li><li>initial data in admbase::metric.average.asc already differs between current runs and testsuite files in iteration 0 (16 in TS vs. 625500150020001 in test). So the current result (625500150020001) seems wrong/poisoned. This would point towards Exact being the root cause.</li></ul></td></tr><tr><td>qlm-ks </td><td>190 files compared, 122 differ, 12 differ significantly </td><td></td><td></td><td></td></tr><tr><td>qlm-ks-boosted </td><td>190 files compared, 165 differ, 165 differ significantly </td><td></td><td></td><td></td></tr><tr><td>qlm-ks-shifted </td><td>190 files compared, 165 differ, 165 differ significantly </td><td></td><td></td><td></td></tr><tr><td>qlm-ks-tilted </td><td>190 files compared, 138 differ, 15 differ significantly </td><td></td><td></td><td></td></tr><tr><td>qlm-minkowski </td><td>190 files compared, 86 differ, 8 differ significantly </td><td></td><td></td><td></td></tr></tbody></table>

## Unrunnable test suites

These test suites are currently not run with the einsteintoolkit.th thornlist since they lack thorns

<table border="1"><tbody><tr><th>Thorn </th><th>Test suite </th><th>Missing thorns </th><th>Maintainer </th><th>Results </th></tr><tr><td>AHFinderDirect </td><td>checkpoint </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>AHFinderDirect </td><td>checkpoint2 </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>AHFinderDirect </td><td>recover </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>AHFinderDirect </td><td>recover2 </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>Carpet </td><td>outer-buffers </td><td>WAVEMOL IDWAVEMOL INTERPTOARRAY </td><td></td><td></td></tr><tr><td>CarpetEvolutionMask </td><td>CarpetEvolutionMask_test </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>CarpetEvolutionMask </td><td>CarpetEvolutionMask_test_off </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>CarpetIOHDF5 </td><td>CarpetWaveToyNewRecover_test_1proc </td><td>IDSCALARWAVEC WAVETOYC </td><td></td><td></td></tr><tr><td>CarpetIOHDF5 </td><td>CarpetWaveToyRecover_test_1proc </td><td>IDSCALARWAVEC WAVETOYC </td><td></td><td></td></tr><tr><td>CarpetIOHDF5 </td><td>CarpetWaveToyRecover_test_4proc </td><td>IDSCALARWAVEC WAVETOYC </td><td></td><td></td></tr><tr><td>CarpetIOHDF5 </td><td>input_initial_data </td><td>WAVETOYMOL </td><td></td><td></td></tr><tr><td>CarpetInterp </td><td>waveinterp-1p </td><td>WAVEMOL IDWAVEMOL INTERPTOARRAY </td><td></td><td></td></tr><tr><td>CarpetInterp </td><td>waveinterp-2p </td><td>WAVEMOL IDWAVEMOL INTERPTOARRAY </td><td></td><td></td></tr><tr><td>CarpetRegrid </td><td>test_BSSN_MoL_Carpet </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>CarpetRegrid </td><td>test_BSSN_MoL_Carpet_keep </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>CarpetRegrid2 </td><td>test_BSSN_MoL_Carpet </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>Cartoon2D </td><td>schw-0050 </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>Cartoon2D </td><td>test_cartoon_2 </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>Cartoon2D </td><td>test_cartoon_3 </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>Dissipation </td><td>test_ah </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>Dissipation </td><td>test_ob </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>DistortedBHIVP </td><td>test_dbh </td><td>FLEXIO </td><td></td><td></td></tr><tr><td>DistortedBHIVP </td><td>xeon_test_dbh </td><td>EINSTEIN </td><td></td><td></td></tr><tr><td>Exact </td><td>KS-tilted </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>Exact </td><td>de_Sitter </td><td>ADM_BSSN </td><td></td><td></td></tr><tr><td>GRHydro </td><td>GRHydro_test_tov_ppm </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>GRHydro </td><td>GRHydro_test_tov_ppm_eosg </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>GRHydro </td><td>GRHydro_test_tov_ppm_no_trp </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>IDBrillData </td><td>test_brilldata_1 </td><td>BAM_ELLIPTIC </td><td></td><td></td></tr><tr><td>IDBrillData </td><td>test_brilldata_2 </td><td>BAM_ELLIPTIC </td><td></td><td></td></tr><tr><td>IOHDF5 </td><td>test_recover </td><td>WAVETOYC IDSCALARWAVEC </td><td></td><td></td></tr><tr><td>LegoExcision </td><td>test_legoexcision </td><td>ADM_BSSN </td><td></td><td></td></tr><tr><td>RotatingSymmetry180 </td><td>Kerr </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>RotatingSymmetry180 </td><td>Kerr-rotating-180 </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>RotatingSymmetry180 </td><td>Kerr-rotating-180-staggered </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>RotatingSymmetry180 </td><td>Kerr-staggered </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>RotatingSymmetry90 </td><td>Kerr-rotating-90 </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>RotatingSymmetry90 </td><td>Kerr-rotating-90-staggered </td><td>BSSN_MOL </td><td></td><td></td></tr><tr><td>TwoPunctures </td><td>bam </td><td>BAM_ELLIPTIC </td><td></td><td></td></tr><tr><td>TwoPunctures </td><td>idpuncture </td><td>IDPUNCTURE TATJACOBI TATMG TATPETSC </td><td></td><td></td></tr></tbody></table>

## Partial fixes

Adding all possible thorns to the executable (see [1](https://lists.einsteintoolkit.org/hyperkitty/list/users@lists.einsteintoolkit.org/message/34OBIDJNUMYRT6XWVNNW7DLOKHPUZZOJ)) one can make all but the following tests **run**:

- GaugeWave-type0.01-rho1 in BSSN_MoL

Missing: IDLINEARWAVES NOISE NORMS

- de_Sitter in Exact

Missing: ADM_BSSN

- bam in TwoPunctures

Missing: BAM_ELLIPTIC

- idpuncture in TwoPunctures

Missing: IDPUNCTURE TATELLIPTIC TATJACOBI TATMG TATPETSC

- test_legoexcision in LegoExcision

Missing: ADM_BSSN

- outer-buffers in Carpet

Missing: INTERPTOARRAY

- waveinterp-1p in CarpetInterp

Missing: INTERPTOARRAY

- waveinterp-2p in CarpetInterp

Missing: INTERPTOARRAY

<sub>Imported from the [Einstein Toolkit wiki](https://docs.einsteintoolkit.org/et-docs/Testsuite_Status).</sub>
