#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int a;
	int b;

	for (a = 1; a < 5; a++)
	{
		printf("Hello world.\n");
		for (b = 10; b > 6; b--)
		{
			printf("Welcome to KTAR.\n");
		}
	}
	system("pause");
}