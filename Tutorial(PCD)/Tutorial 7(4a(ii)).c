#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int number = 1;

	while (number <= 10)
	{
		printf("The square of %d is %d\n", number, number*number);
		number++;
	}
	system("pause");
}