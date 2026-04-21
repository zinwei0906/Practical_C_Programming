#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int number, num1 = 1;

	printf("Mutiplication table for what number ? ");
	scanf("%d", &number);

	while (num1 <= 12)
	{
		printf("%d X %d = %d\n", number, num1, number*num1);
		num1 += 1;
	}

	system("pause");
}