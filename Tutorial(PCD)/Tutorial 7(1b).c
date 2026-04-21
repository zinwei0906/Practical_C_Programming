#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int a = 1;
	int b = 10;

	while (a < 5)
	{
		printf("Hello world. ");
		printf("The value is %d.\n", a);
		a++;
	}
	system("pause");
}