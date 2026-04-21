#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	char firstName[11], lastName[21];
	int heightCM;
	double heightIN;

	//input
	printf("Enter your first name     : ");
	gets(firstName);

	printf("Enter your last name      : ");
	gets(lastName);

	printf("Enter your height in \"cm\" : ");
	scanf("%d", &heightCM);

	//Process
	heightIN = heightCM / 2.54;

	//Output
	printf("\n%s %s,", firstName, lastName);
	printf("your height is %f inches.\n", heightIN);

	system("pause");
}