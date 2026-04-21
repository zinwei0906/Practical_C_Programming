#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	char studName[31], studID[11];
	//input
	printf("Enter your name > ");
	gets(studName);
	printf("Enter your student ID > ");
	rewind(stdin);
	gets(studID);
	printf("\nThank you, %s.", studName);
	printf("\nYour student ID %s is now stored in the system.\n", studID);

	system("pause");


}