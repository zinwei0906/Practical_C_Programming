#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	for (int i = 5; i > 1; i--)
	{
		for (int n = 1; n < i; n++)
		{
			printf("%d", n);
		}
		printf("\n");
	}
	system("pause");
}