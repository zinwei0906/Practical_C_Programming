#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int number;

	printf("Enter a positive integer > ");
	scanf("%d", &number);

	do
	{
		printf(" %d ,", number%10);
		number /= 10;
	} while (number > 10);
	printf(" %d .", number);

	/*for (; number > 10; number /= 10)
	{
		printf(" %d ,", number % 10);
	}
	printf(" %d .", number);*/

	/*while (number > 10)
	{
		printf(" %d ,", number % 10);
		number /= 10;
	}
	printf(" %d .", number);*/

	system("pause");
}