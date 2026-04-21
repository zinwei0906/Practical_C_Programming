#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int n, j;
	n = 5, j = 0;
	while (j <= n)
	{
		printf("** %d **\n", j);
		j = j + 1;
	}
	system("pause");
}