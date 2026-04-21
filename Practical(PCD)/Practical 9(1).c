#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable :4996)

void main()
{
	int bArray[5] = { 1,2,3,4,5 };

	for (int num = 0; num < 5; num++)
	{
		printf("The contents of bArray[%d] is %d\n", bArray[num], bArray[num]);
	}

	for (int number = 0; number < 5; number++)
	{
		bArray[number] += 10;
	}

	for (int number123 = 0; number123 < 5; number123++)
	{
		printf("The new contents of bArry[%d] is %d\n", bArray[number123], bArray[number123]);
	}

	system("pause");
}