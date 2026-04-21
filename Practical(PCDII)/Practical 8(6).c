#include <stdio.h>
#include <stdlib.h>
#include <Windows.h>
#pragma warning (disable : 4996)
SYSTEMTIME st;
void age(int monthBorn, int yearBorn, int*ageYrs, int*ageMths)
{
	GetLocalTime(&st);
	if (st.wMonth >= monthBorn)
	{
		*ageYrs = st.wYear - yearBorn;
		*ageMths = st.wMonth - monthBorn;
	}
	else
	{
		*ageYrs = st.wYear - yearBorn;
		*ageMths = monthBorn = st.wMonth;
		*ageYrs -= 1;
	}
}
void main()
{
	int monthBorn, yearBorn;
	int ageYrs, ageMths;
	char Months[20];
	int intMonth[12]= { 1,2,3,4,5,6,7,8,9,10,11,12 };
	char charMonth[20][12] = { "January","February","March","April","Mei","June","Julai","Augest","September","October","November","December" };
	printf("Enter The Month of Birth > ");
	scanf("%d", &monthBorn);
	printf("Enter The Year of Birth  > ");
	scanf("%d", &yearBorn);
	age(monthBorn, yearBorn, &ageYrs, &ageMths);

	for (int number = 0; number < 12; number++)
	{
		if (monthBorn == intMonth[number])
		{
			strcpy(Months,charMonth[number]);
		}
	}
	printf("You born in %s %d\n", Months, yearBorn);
	printf("\nYour age is %d years %d months\n\n\n", ageYrs, ageMths);
	system("pause");
}