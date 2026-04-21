#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int n = 1, i = 5;
	for (int number = 1; number < 5; number++)
	{
		for (int num =1; num < i; num++)
		{
			printf("%d", n);
		}
		printf("\n");
		n++;
		i--;
	}
	system("pause");
}
