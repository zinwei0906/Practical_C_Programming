#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int num1;

	for (num1 = 2; num1 <= 10; num1 += 2)
	{
		printf("The square of %d is %d\n", num1, num1*num1);
	}
	system("pause");
}