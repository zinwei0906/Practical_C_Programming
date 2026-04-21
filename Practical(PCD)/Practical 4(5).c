#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void main()
{
	double num1;
	int num2;
	float num3;
	//input
	printf("Enter a floating-point number > ");
	scanf("%lf", &num1);
	num2 = (int)num1;
	num3 = num1 -(int) num2;
	printf("Its integral part    : %d\n", num2);
	printf("Its fractional part  : %f\n",num3);
	system("pause");
}