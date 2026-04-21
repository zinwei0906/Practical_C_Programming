#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int num1, num2, num3, num4, num5;
	int total;
	float average;
	printf("Enter 5 integers > ");
	scanf("%d%d%d%d%d", &num1, &num2, &num3, &num4, &num5);

	total = num1 + num2 + num3 + num4 + num5;
	average =(double)total / 5;
	printf("\nTotal = %d\n", total);
	printf("Average = %.3f\n", average);
	system("pause");

}