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
	for (int num1 = 0; num1 < 10; num1++)
	{
		printf("arrX[%d] = %d\n", num1, arrX[num1]);
		printf("arrY[%d] = %d\n", num1, arrY[num1]);
		printf("prodXY[%d] = %d\n\n", num1, prodXY[num1]);
	}
	system("pause");
}