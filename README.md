# push_swap
My draft version of the push_swap project for 42ad.

**The following notes explain my code structure**

Subject: If no parameters are specified, the program must not display anything and give the
prompt back. No memory allocation happens in this step.
```
if (pcount == 0)
	return (0);
```

Subject: In case of error, it must display "Error" followed by a ’\n’ on the standard error.
Errors include for example: some arguments aren’t integers, some arguments are
bigger than an integer and/or there are duplicates.

First I check that the input parameters are INT_MIN <= int <= INT_MAX. 
Here I initialize char **, and use ft_split function and my_free function to free allocated memory correctly (from the libft project).  
```
if (is_all_integers(pcount, params) == 0)
{
	write(2, "Error\n", 6);
	return (1);
}
```

Fill list a with integer input parameters (memory allocation is here). 
If a is empty, consider that no parameters we specified and give the
prompt back.
```
a = fill_pnlist(pcount, params);
if (a == NULL)
	return (0);
```

Check for duplicates in the input parameters. If duplicates are found clear filled list (free allocated memory).
```
if (is_there_duplicates(a))
{
	clear_pnlist(&a);
	write(2, "Error\n", 6);
	return (1);
}
```

Now prepare and run the sorting algorithm.
```
size = count_nodes(a);
reindex_pnlist(size, a);
sort_pnlist(&a, size);
```

I use three different algorithms depending on the number of input parameters to comply with the sorting algorithm efficiency requirements from the evaluation list.  
```
if (size == 3)
  list3_sort(&a, 0);
else if (size == 5)
	list5_sort(&a, &b, size);
else
	radix_sort(&a, &b, size);
```

For 3 and 5 input parameters I use manual sorting. 

For other cases, I use Radix sort with optimizations:
- Bubble sort to check if the list is already sorted, comlexity O(n).
- Radix "split - merge" approach bit by bit to all bits from 0 to 32. Sizeof int in bits: sizeof(list->content) * CHAR_BIT  => 32-bit.
```
while ((is_sorted_list(*a, size) != 1) && (i < sizeof((*a)->content)
			* CHAR_BIT))
	{
		s = rs_split(a, b, i, size);
		rs_merge(a, b, s);
		i++;
	}
```

Radix sort (applied to a->index, not to input numbers stored in a->content).

Step 0. Check if all elements have current bit == 0. Then no split required. Complexity O(n *  max non-zero bit among all indexes).

Step 1. Sort by bit: 0 goes to list b, 1 rotates to the end of list a. 
Skip split if all elements have current bit == 0. This stops my loop on max non-zero bit among all indexes.
Save = # of pusha2b skipped in the end of the list.

Step 2. Merge: push list b to list a.
Skip = # of saved pusha2b to skip pushb2a.

Delete list a and free allocated memory.
```
clear_pnlist(&a);
```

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
