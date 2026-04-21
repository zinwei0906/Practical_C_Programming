#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int a = 1;
	int b = 10;

	while (a < 5)
	{
		printf("Hello world.\n");
		a++;
		while (b > 6)
		{
			printf("Welcome to KTAR.\n");
			b--;
		}
	}
	system("pause");
}