#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int counter;
	counter = 2;
	do
	{
		printf("%d\n", counter);
		counter = counter + 2;
	} while (counter <= 100);
	system("pause");
}