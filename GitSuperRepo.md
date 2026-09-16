# GitSuperRepo

The current method for checking out and updating components of the Einstein Toolkit has several shortcomings. We propose an additional layer of management around a Cactus tree achieved by storing it in a Git repository. This provides a uniform version control interface to the code with all the version control information from the source repositories available. It also allows the entire Cactus tree to be treated as a single repository, and allows "versions" of the code to be identified by a single Git revision.

This project is still in the early stages. We (Barry Wardell and Ian Hinder) are developing a set of techniques and tools which enable what we consider to be better workflows for using Cactus. As we use these ourselves, we will learn about what works and what doesn't, and hopefully will be able to provide recommended workflows for end-users.

## Documents

- [Rationale](GitSuperRepoRationale)
- [User's guide](GitSuperRepoUsersGuide)
- [Server administrator's guide](GitSuperRepoAdminGuide)
- [Unsorted information](GitSuperRepoUnsorted)

## Progress

- We have set up a repository which implements most of what is described in the [Rationale](GitSuperRepoRationale).

<!-- -->

- Repository is updated from the source repositories every hour

## Planned work

- Figure out some good scripts or git aliases for making working with the submodules more straightforward.

<!-- -->

- Set up a public "einsteintoolkit" repository

<!-- -->

- Integrate with build-and-test system so that there is always a branch which passes build-and-test

<!-- -->

- Implement a technique for storing version control information (revision plus differences) into simulation output

<!-- -->

- Update the group repository based on commit emails or an RSS feed rather than hourly

[Category:GitSuperRepo](Category-GitSuperRepo)

---

Categories: [GitSuperRepo](Category-GitSuperRepo)

<sub>Imported from the [Einstein Toolkit wiki](https://docs.einsteintoolkit.org/et-docs/GitSuperRepo).</sub>
