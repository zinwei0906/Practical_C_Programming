#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int i, sum = 0;

	for (i = 0; i <= 4; i++)//5time
	//for (i = 1; i <= 5; i++)5time
	{
		printf("i=%d \t sum=%d\n", i, sum += i);
	}
	system("pause");
}