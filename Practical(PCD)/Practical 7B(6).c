#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int number, digit = 0;

	printf("Enter an integer > ");
	scanf("%d", &number);
	printf("The number %d ", number);

	do
	{
		number /= 10;
		digit += 1;
	} while (number != 0);
	printf("contains %d digit(s)\n", digit);
	system("pause");
}