#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int number;

	for (number = 1; number <= 10; number++)
		printf("The square of %d is %d\n", number, number*number);

	system("pause");
}