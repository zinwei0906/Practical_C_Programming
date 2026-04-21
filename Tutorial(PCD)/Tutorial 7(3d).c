#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	/*int x,count = 0, i = 0, n = 100;

	while (i < n)
	{
		scanf("%d", &x);
		if (x == i)
			count = count + 1;
		i = i + 1;
	}*/
	int x, count, i, n;
	for (count = 0, i = 0, n = 100; i < n; i = i + 1)
	{
		scanf("%d", &x);
		if (x == i)
			count = count + 1;
	}
	system("pause");
}