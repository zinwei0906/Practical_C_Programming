#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int a = 1;
	int b = 10;

	do
	{
		printf("Hello world.\n");
		a++;
	}
	while (a < 5);

	system("pause");
}