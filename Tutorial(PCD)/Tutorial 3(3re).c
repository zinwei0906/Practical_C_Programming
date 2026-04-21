#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int num1, num2, num3, num4, sum, product;
	printf("Enter 4 integers > ");
	scanf("%d %d %d %d", &num1, &num2, &num3, &num4);

	sum = num1 + num2 + num3 +num4;
	product = num1*num2*num3*num4;
	printf("\nSum of all     : %10.d\n", sum);
	printf("Product of all : %10.d\n", product);
	system("pause");




}