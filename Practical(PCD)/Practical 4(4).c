#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void main()
{
	int num1, num2, quotient, remainder;
	//input
	printf("Enter two integers number > ");
	scanf("%d%d", &num1, &num2);

	quotient = num1 / num2;
	remainder = num1 % num2;

	printf("\nThe quotient is %d", quotient);
	printf("\nThe remainder is %d\n", remainder);
	system("pause");
}
