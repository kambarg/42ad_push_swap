# push_swap
My draft version of the push_swap project for 42ad.

**The following notes explain my code structure**
If no parameters are specified, the program must not display anything and give the
prompt back.
```
if (pcount == 0)
  exit(0);
```
In case of error, it must display "Error" followed by a ’\n’ on the standard error.
Errors include for example: some arguments aren’t integers, some arguments are
bigger than an integer and/or there are duplicates.
```
if (correct_input(pcount, params) == 0)
{
  write(1, "Error\n", 6);
  exit(1);
}
```
Fill list a with correct input parameters, list b is null.

indexing nodes 0, 1, ... starting from the smallest input parameter.
Sort list a by indexes
```
if (size == 3)
  list3_sort(&a, 0);
else if (size == 5)
	list5_sort(&a, &b, size);
else
	radix_sort(&a, &b, size);
```
Delete lists a, b, and free allocated memory.

Git Quick Start Guide 
---------------------

My GitHub repository has the main branch as the default, and it is the base. I will push the code in the main only after collaborators evaluate it. Evaluations, aka 'pull requests, ' in GitHub are created in branches other than main.

Create your local copy of my git repository:
```
git clone https://github.com/kambarg/push_swap.git
```
Get updates from the GitHub to your local copy if there are any:
```
git pull
```
Change branch:
```
git checkout <branch name>
```
Add your code:
```
git add <file name>
```
Commit: 
```
git commit -m '<commit message>'
```
**!!! Before git push setup correct user name!!!**

Setup user name:
```
git config --global --edit
git config -l
```
Push to branch:
```
git push origin <branch name>
```
**!!! Currently merging to the main is blocked purposely!!!**

Merge branch to main:
```
squash and merge
```
