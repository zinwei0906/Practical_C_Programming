#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable :4996)

void main()
{
	int arrX[10] = { -1,2,-3,4,-5,6,-7,8,-9,10 };
	int arrY[10] = { 10,20,30,40,50,60,70,80,90,100 };
	int prodXY[10];

	//Process
	for (int number = 0; number < 10; number++)
	{
		prodXY[number] = arrX[number] * arrY[number];
	}

	//Output
	printf("arrX : ");
	for (int num1 = 0; num1 < 10; num1++)
	{
		printf("%d , ", arrX[num1]);
	}
	printf("\b\b \n\n");
	printf("arrY : ");
	for (int num2 = 0; num2 < 10; num2++)
	{
		printf("%d , ", arrY[num2]);
	}
	printf("\b\b \n\n");
	printf("prodXY : ");
	for (int num3 = 0; num3 < 10; num3++)
	{
		printf("%d , ", prodXY[num3]);
	}
	printf("\b\b \n\n");

	system("pause");
}