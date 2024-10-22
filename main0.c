#include <stdio.h>

/*Input numbers, simple example:
2       1
1		2
3		3
6   =>  5
5		6
8		8

reverse numbers to push to the stack: 8, 5, 6, 3, 1, 2
*/
int main(int argc, char *argv[])
{
	if (argc > 1)
		printf("there are input arguments\n");
	else
		printf("there is no any input argument\n");
	return 0;
}