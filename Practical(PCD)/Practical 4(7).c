#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void main()
{
	int num1, num2, num3, num4, num5;
	//input
	printf("Enter a 4-digit integer > ");
	scanf("%d",&num1);

	num2 = (num1 %10000)/1000;
	num3 = (num1 %1000)/100;
	num4 = (num1 %100)/10;
	num5 = (num1 %10);
	printf("\n1st digit : %d",num2);
	printf("\n2nd digit : %d",num3);
	printf("\n3rd digit : %d",num4);
	printf("\n4th digit : %d\n",num5);
	system("pause");
}