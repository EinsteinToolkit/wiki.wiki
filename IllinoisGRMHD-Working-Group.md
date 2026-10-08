# IllinoisGRMHD Working Group

## Related Working Groups

Matter Codes Working Group: [(link to Google Doc)](https://docs.google.com/document/d/1i9a5pCqHLVGumLOqy5VEsBMaU42p9AtW_is3Inz7FlA/)

## Team

Lead: [Zach Etienne](http://astro.phys.wvu.edu/zetienne/) (Please contact if interested in joining!)

- Shohreh Abdolrahimi (Cal Poly Pomona),
- Ashok Choudhary (WVU),
- Furqan Dar (Washington U. St Louis),
- [Zach Etienne](http://astro.phys.wvu.edu/zetienne/) (WVU),
- Cunwei Fan (UIUC)
- Francisco Guzman (Universidad Michoacana de San Nicolás de Hidalgo),
- Bhavesh Khamesra (GA Tech),
- Pablo Laguna (GA Tech)
- Elias Most (Frankfurt Institute for Advanced Studies)
- Christos Tzounis (Cal Poly Pomona)

## Funding

- NASA ATP ATP13-0077
- WVU
- NSF 1550551 (Grant provides funding for the Einstein Toolkit, on which IllinoisGRMHD depends)

## Approval date

Approved in ET call on [2017-11-27](https://lists.einsteintoolkit.org/hyperkitty/list/users@lists.einsteintoolkit.org/message/B24WLHDZ77HN7QP7Q2XV3HNEKZ2JP3QL).

## Background

Over the past decade, the Illinois Numerical Relativity (ILNR) Group's dynamical spacetime GRMHD code has proven itself as one of the most robust and reliable tools for theoretical modeling of GRMHD phenomena. Despite the code's outstanding reputation, it was written "by experts and for experts" of the code, with a steep learning curve that would severely hinder community adoption if it were open-sourced.

IllinoisGRMHD is an open-source rewrite of the original closed-source GRMHD code of the ILNR Group, aimed at minimizing the learning curve, with the goal of facilitating community involvement in the code's development, as well as the minimization of human effort in generating new science. IllinoisGRMHD also saves computer time, generating roundoff-precision identical output to the original code on adaptive-mesh grids, but nearly twice as fast at scales of hundreds to thousands of processor cores.

- [IllinoisGRMHD website (warning: quick start guide is out of date; use official Einstein Toolkit version)](http://illinoisgrmhd.net)
- [Link to IllinoisGRMHD code announcement paper](https://arxiv.org/abs/1501.07276)

## Current Development **Dec 12, 2019 Update**

The latest IllinoisGRMHD development (largely driven by Leonardo Werneck) is taking place in two repositories:

- IllinoisGRMHD with hybrid equation of state support (piecewise polytrope for cold part, plus Gamma-law for thermal part) is developed [here.](https://github.com/zachetienne/nrpytutorial/tree/master/IllinoisGRMHD/doc) (One need only run all the Jupyter notebooks, which now document the code, to generate the data.)
- A [NRPy+-fied](http://nrpyplus.net/) version of IllinoisGRMHD, with even better documentation is available [here](https://github.com/leowerneck/NRPyIGM)

## Other Useful Links: Software Repositories, Telecons, & Minutes

- Git repo for IllinoisGRMHD and other related modules [can be found here](https://bitbucket.org/zach_etienne/wvuthorns/src).
- Git repo for binary neutron star helper modules and diagnostics [can be found here](https://bitbucket.org/zach_etienne/wvuthorns_diagnostics).
- **IllinoisGRMHD Working Group Telecons are held monthly.** Contact [Zach Etienne](http://astro.phys.wvu.edu/zetienne) if interested in joining.
- Telecon minutes, including detailed notes on latest developments, are kept [in this Google Doc](https://docs.google.com/document/d/1qiNeVgPlleg6Mjq9WI3iS--IA5o1FbpywAcq1Do_9xI)
- [April 30, 2018 ETK Telecon update](https://docs.google.com/presentation/d/1imIZ5Yf6Hw4FZPH9RklrKExlxkP3JQ-21o-8QNxeuUE/edit?usp=sharing)

<sub>Imported from the [Einstein Toolkit wiki](https://docs.einsteintoolkit.org/et-docs/IllinoisGRMHD_Working_Group).</sub>
