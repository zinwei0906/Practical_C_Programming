#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int n, oddintegers = 1, sum = 0;
	
	printf("Enter the positive integer n > ");
	scanf("%d", &n);

	for (int number = 1; number <= n; number ++)
	{
		printf(" %d +", oddintegers);
		sum += oddintegers;
		oddintegers += 2;
	}
	printf("\b= %d\n", sum);
	system("pause");
}