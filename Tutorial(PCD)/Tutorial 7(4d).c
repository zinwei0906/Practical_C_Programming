#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int limit, total=0, num=2;

	printf("Enter the limit : ");
	scanf("%d",&limit);
	printf("Even numbers :");
	do
	{
		printf("%d, ", num);
		total += num;
		num += 2;

	} while (num <= limit);
	printf("\nThe sum is %d\n", total);
	system("pause");
}