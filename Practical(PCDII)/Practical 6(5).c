#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
int getValidMark()
{
	int mark;
	printf("Enter a mark between 0 and 100 > ");
	scanf("%d", &mark);
	while (mark < 0 || mark > 100)
	{
		printf("Invalid Input\n");
		printf("Please Try Again\n");
		printf("Enter a mark between 0 and 100 > ");
		scanf("%d", &mark);
	}
	return mark;
}
void main()
{
	int pcdMark;
	pcdMark= getValidMark();
	if (pcdMark >= 50)
	{
		printf("You have PASS the PCD\n");
	}
	else
	{
		printf("You have FAIL the PCD\n");
	}
	system("pause");
}