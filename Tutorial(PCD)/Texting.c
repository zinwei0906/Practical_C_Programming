#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
double getRandomNumber();
int getMarks();

void main()
{
	char singleName[10] = "Aladdin";
	char multipleName[33];
	int marks;
	double randomnumber;

	printf("Hi %s , please enter a name for your friend\n", singleName);
	printf(" >>> ");
	scanf("%s", &multipleName);
	printf("%s is your friend\n", multipleName);
	printf("Now , please enter a mark for him/her\n");
	marks = getMarks();
	printf("Your number is :\n");
	randomnumber = getRandomNumber();
	printf(" >>> input is %d\n", marks);
	printf("Your status is :\n");

	switch((int)randomnumber)
	{
	case 3:
	case 4:
	case 5:
	{
		if (marks >= 10)
			printf("Normal Only\n");
		else
			printf("You're Bad\n");
		break;
	}
	case 6:
	case 7:
	case 8:
	{
		if (marks >= 0)
			printf("That's positive\n");
		else
			printf("Oh no,it's negative\n");
		break;
	}
	case 9:
	case 10:
	{
		printf("Nothing will happen\n");
		break;
	}
	case 11:
	case 12:
	{
		if (marks == 11 || marks == 12)
			printf("Congratulations , You made it\n");
		else
			printf("Fail\n");
		break;
	}
	}
	system("pause");
}
double getRandomNumber()
{
	srand(time(NULL));
	double randomnumber;
	randomnumber = rand() % 10 + 3;
	printf(" >>> random number is %.0lf\n", randomnumber);

	return randomnumber;
}
int getMarks()
{
	int marks;
	printf(" >>> ");
	scanf("%d",&marks);

	return marks;
}