#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int ageInYears, ageInDays;

	//input
	printf("Enter your age in \"years\" : ");
	scanf("%d", &ageInYears);

	//Process
	ageInDays = ageInYears * 365;

	//Output
	printf("Your age is %d days!!!\n", ageInDays);
	system("pause");
}