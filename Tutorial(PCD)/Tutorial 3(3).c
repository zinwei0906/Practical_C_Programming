#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int num1, num2, num3, num4;
	printf("Enter 4 integers > ");
	scanf("%d%d%d%d",&num1,&num2,&num3,&num4);

	printf("\nSum of all     : %10.d\n", num1 + num2 + num3 + num4);
	printf("Product of all : %10.d\n", num1*num2*num3*num4);
	system("pause");




}