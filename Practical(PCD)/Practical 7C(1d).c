#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	for (int number = 1; number < 5; number++)
	{
		for (int n = 1 ; n <= number; n++)
		{
			printf("%d", n);
		}
		printf("\n");
	}
	system("pause");
}