#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int a , sum = 0;

	for (a = 2; a < 100; a += 3)
	{
		if (a % 5 == 0)
		{
			sum = sum + a;
		}
	}
	printf("Sum of those integers are divisible by 5 is %d\n", sum);
	system("pause");
}