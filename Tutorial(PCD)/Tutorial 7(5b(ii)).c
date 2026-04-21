#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int j, k, x, y;
	x = 5, y = 3;

	for (j = x; j > 0; j--)
	{
		for (k = y; k > 0; k--)
			printf("A");
		if (j == 5)
			printf("55555");
		printf("\n");
	}
	system("pause");
}