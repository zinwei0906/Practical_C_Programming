#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

int upgrade(int mgTest, int *cwMark)
{
	if ((*cwMark >= 40 && *cwMark <= 49) && mgTest > 50)
	{
		*cwMark += mgTest / 10;
		if (*cwMark > 50)
		{
			*cwMark = 50;
		}
		return 1;
	}
	else
	{
		return 0;
	}
}
void main()
{
	int mgTest, cwMark;
	int number;

	printf("Enter the Original Coursework Mark > ");
	scanf("%d", &cwMark);

	printf("Enter the Make-Good Test Mark > ");
	scanf("%d", &mgTest);

	if (cwMark > 100 || mgTest > 100)
	{
		printf("\n\n\t\t\tInvalid\n\n");
	}
	else
	{
		number = upgrade(mgTest, &cwMark);

		if (number == 1)
		{
			printf("Upgraded Mark!\n");
			printf("Your mark has been upgraded to %d\n\n", cwMark);
		}
		else
		{
			printf("Original Mark!\n");
			printf("Your mark is remined in %d\n\n", cwMark);
		}
	}
	system("pause");
}