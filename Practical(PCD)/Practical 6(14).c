#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int day, month, years, daynumber;

	printf("Enter your month > ");
	scanf("%d", &month);
	printf("Enter your day > ");
	scanf("%d", &day);
	printf("Enter your years > ");
	scanf("%d", &years);

	if (years % 4 == 0)
	{
		if (month == 1)
			daynumber = day;
		else if (month == 2)
			daynumber = day + 31;
		else if (month == 3)
			daynumber = day + 60;
		else if (month == 4)
			daynumber = day + 91;
		else if (month == 5)
			daynumber = day + 121;
		else if (month == 6)
			daynumber = day + 152;
		else if (month == 7)
			daynumber = day + 182;
		else if (month == 8)
			daynumber = day + 213;
		else if (month == 9)
			daynumber = day + 244;
		else if (month == 10)
			daynumber = day + 274;
		else if (month == 11)
			daynumber = day + 305;
		else if (month == 12)
			daynumber = day + 335;
	}
	else
	{
		if (month == 1)
			daynumber = day;
		else if (month == 2)
			daynumber = day + 31;
		else if (month == 3)
			daynumber = day + 59;
		else if (month == 4)
			daynumber = day + 90;
		else if (month == 5)
			daynumber = day + 120;
		else if (month == 6)
			daynumber = day + 151;
		else if (month == 7)
			daynumber = day + 181;
		else if (month == 8)
			daynumber = day + 212;
		else if (month == 9)
			daynumber = day + 243;
		else if (month == 10)
			daynumber = day + 273;
		else if (month == 11)
			daynumber = day + 304;
		else if (month == 12)
			daynumber = day + 334;
	}

	printf("\nThe day number is %d day\n", daynumber);
	
	system("pause");
}