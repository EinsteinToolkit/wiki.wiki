# Release Process Updates

Ideas and drafts for an updates release process documentation

##### Branch creation script partially broken

This script is very convenient. It not only makes and pushes the branches/tags, but also skips any repos which already have the branches. This is very important in the case that someone tries to run it but doesn't have permissions to push to all the repos. At this point, the simplest solution would be to delete the repo they can't push to and rerun the script. This allows for the manager to quickly traverse the repos and mark down which ones they were unable to do while automatically doing all the other repos. Unfortunately, GetComponents has been changed to default to shallow checkouts. This means that git doesn't know what remote other than whatever it has checked out (main/master, in this case). One needs to have un-shallowed the repos or originally checked them out with the "--noshallow" option to be able to fully use this script. Either the script could be changed to work with shallow checkouts (if possible), or a note should be added to alert managers that they should get a "--noshallow" checkout.

RH: `--noshallow` is (now?) present in the [download instructions](https://docs.einsteintoolkit.org/et-docs/Release_Process#Changes_to_announce) so probably ok.

RH: un-shallowing and (more difficult) getting all branches (and not just the default one) is harder. I added two lines to the script:

    if ! grep -q 'fetch  *= *[+]refs/heads/[*]' .git/config ; then
      # unshallow in case --no-shallow was not passed to GetComponents
      perl -pi -e 'm/^\s*fetch\s/ and s!refs/heads/.*!refs/heads/*:refs/remotes/origin/*!' .git/config
      git fetch --tags --depth 1000000
    fi

that undo the shallow checkout if needed.

##### Updating SelfForce-1D

Since this repo is not checked out via GetComponents, making sure to do it as well during the branch/tag creation is important. Sam added a note in the release process documentation saying to make sure this is done. However, the script which automatically does all other repos could easily be extended to handle this as well. Currently, it goes into every repo it finds and makes the branches. If the start of the script checked out the selfforce-1d repo into repos/, the script *should* work for this repo as well.

RH: the script does not check anything out (or do a git pull), intentionally so, so that one can set up the branches just like one needs them if eg by the time the release branches are created there are already things in the default branches that should not be part of the release. It would be very straightforward of course to have the script look at: "Cactus/repos/\*/.git SelfForece-1D/.git" instead of just "repos/\*/.git". Note: kuibit is covered since the kuibit repo is checked out into repos even though the actual kuibit checkout using `pip install` and may not actually use the same version (since it uses a numeric version and not the `ET_YYYY_MM` branch name).

##### Who is on the release team?

It would be good to create a clearer documentation of who should be included in the release team, as there was some confusion this time. Since previous releases also didn't seem to follow a clear pattern either, this probably needs some discussion. The following groups are always included now:

- Release manager(s)
- Code reviewers
- Gallery and test runners
- anyone putting in work specifically for the release

The last bullet is somewhat vague and leaves a fair bit to interpretation. A simpler addition is probably to add all contributors to the release team. This is because the contributors are going to fall under the last bullet in almost all cases. We can also leave the last bullet in case someone who isn't in any other categories helps with addressing review comments. The new list would be

- Release manager(s)
- Code reviewers
- Gallery and test runners
- Contributors
- anyone putting in work specifically for the release

I think this would reduce confusion on what is considered part of the release team. Leo and Sam's interpretation considered anyone resolving reviewer comments on their own contributions as not being part of the release team. This interpretation seems to match the release teams listed in previous releases, but it doesn't match some of the documentation on the site. Also, it makes the case of release managers having to make a value judgement of someone's contribution to release less likely.

<sub>Imported from the [Einstein Toolkit wiki](https://docs.einsteintoolkit.org/et-docs/Release_Process_Updates).</sub>
