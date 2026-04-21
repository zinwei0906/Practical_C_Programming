#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int num, countodd = 0, counteven = 0;

	printf("Enter the numbers > ");
	scanf("%d", &num);

	for (; num != 0; printf("Enter the numbers > "), scanf("%d", &num))
	{
		if (num % 2 == 1)
		{
			printf("%s\n", "ODD");
			countodd++;
		}
		else
		{
			printf("%s\n", "EVEN");
			counteven++;
		}

	}
	printf("The count of odd is %d\n", countodd);
	printf("The count of even is %d\n", counteven);
	system("pause");
}