#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int n = 1;
	for (int number = 1; number < 5; number++)
	{
		for (int num =1; num < 5; num++)
		{
			printf("%d", n);
		}
		printf("\n");
		n++;
	}
	system("pause");
}
