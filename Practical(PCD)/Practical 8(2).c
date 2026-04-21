#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#pragma warning (disable : 4996)

void Name();
void loopingName();
int BirthDate();
int ApplicationDate();
char Sex();
double Salary();

char name[20];
int numbername;
int birthday, birthmonth, birthyear;
int applicationday, applicationmonth, applicationyear;
char sex;
double salary;

void main()
{
	Name();
	BirthDate();
	ApplicationDate();
	Sex();
	Salary();

	//Output
	printf("\n---------------------------------------------------------------------\n");
	printf("Your Name is %s\n", name);
	printf("Your Birth Date is %d - %d - %d\n", birthday, birthmonth, birthyear);
	printf("Your Application Date is %d - %d - %d\n", applicationday, applicationmonth, applicationyear);
	printf("Your Sex is %c\n", sex);
	printf("Your Starting Salary is %.2lf\n", salary);
	printf("---------------------------------------------------------------------\n\n");
	system("pause");
}
void Name()
{
	numbername = 0;
	loopingName();
	while (numbername > 0)
	{
		printf("\n============================================\n\n");
		printf("An invalid name has been entered\n");
		printf("Please try again\n");
		printf("\n============================================\n");
		numbername = 0;
		loopingName();
	}
}
void loopingName()
{
	printf("Please enter your name > ");
	gets(name);
	for (int number = 0; name[number] != '\0'; number++)
	{
		if (name[0] == ' ' || name[0] == '/')
		{
			numbername++;
		}
		else if (isalpha(name[number]) == 0)
		{
			numbername++;
			if (name[number] == ' ' || name[number] == '/')
			{
				numbername--;
			}
		}
	}
}
int BirthDate()
{
	printf("Enter your birth date : \n");
	printf("month > ");
	scanf("%d", &birthmonth);
	while (birthmonth < 1 || birthmonth>12)
	{
		printf("\n============================================\n\n");
		printf("An invalid month has been entered\n");
		printf("Please try again\n");
		printf("\n============================================\n");
		printf("month > ");
		scanf("%d", &birthmonth);
	}
	printf("day   > ");
	scanf("%d", &birthday);
	while (birthday < 1 || birthday >31)
	{
		printf("\n============================================\n\n");
		printf("An invalid day has been entered\n");
		printf("Please try again\n");
		printf("\n============================================\n");
		printf("day   > ");
		scanf("%d", &birthday);
	}
	printf("year  > ");
	scanf("%d", &birthyear);
	while (birthyear < 1900 || birthyear > 2019)
	{
		printf("\n============================================\n\n");
		printf("An invalid year has been entered\n");
		printf("Please try again\n");
		printf("\n============================================\n");
		printf("year  > ");
		scanf("%d", &birthyear);
	}
}
int ApplicationDate()
{
	printf("Enter your application date : \n");
	printf("month > ");
	scanf("%d", &applicationmonth);
	while (applicationmonth < 1 || applicationmonth>12)
	{
		printf("\n============================================\n\n");
		printf("An invalid month has been entered\n");
		printf("Please try again\n");
		printf("\n============================================\n");
		printf("month > ");
		scanf("%d", &applicationmonth);
	}
	printf("day   > ");
	scanf("%d", &applicationday);
	while (applicationday < 1 || applicationday >31)
	{
		printf("\n============================================\n\n");
		printf("An invalid day has been entered\n");
		printf("Please try again\n");
		printf("\n============================================\n");
		printf("day   > ");
		scanf("%d", &applicationday);
	}
	printf("year  > ");
	scanf("%d", &applicationyear);
	while (applicationyear < 1900 || applicationyear > 2019)
	{
		printf("\n============================================\n\n");
		printf("An invalid year has been entered\n");
		printf("Please try again\n");
		printf("\n============================================\n");
		printf("year  > ");
		scanf("%d", &applicationyear);
	}
}
char Sex()
{
	printf("Enter your sex ( M = Male / F = Female ) > ");
	rewind(stdin);
	scanf("%c", &sex);
	while (sex != 'M' && sex != 'F')
	{
		printf("\n============================================\n\n");
		printf("An invalid sex has been entered\n");
		printf("Please try again\n");
		printf("\n============================================\n");
		printf("Enter your sex ( M = Male / F = Female ) > ");
		rewind(stdin);
		scanf("%c", &sex);
	}
}
double Salary()
{
	printf("Enter your starting salary > ");
	scanf("%lf", &salary);
	while (salary < 0)
	{
		printf("\n============================================\n\n");
		printf("An invalid salary has been entered\n");
		printf("Please try again\n");
		printf("Enter your starting salary > ");
		scanf("%lf", &salary);
	}
}