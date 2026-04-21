#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void main()
{
	int num1, num2, num3, num4;
	printf("Enter a 4-digit integer > ");
	scanf("%d,", &num1);

	num4 = num1 % 10;
	num3 = num1 % 100;
	num2 = num1 % 1000;

	printf("\n%d",num4);
	printf("\n%d",num3);
	printf("\n%d",num2);
	printf("\n%d\n\n",num1);

	system("pause");
}