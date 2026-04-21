#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int day, month, year;

	printf("Enter a month (use 1 for Jan , etc) : ");
	scanf("%d", &month);

	while (month < 1 || month>12)
	{
		printf("An invalid month has been entered\n");
		printf("Enter a month (use 1 for Jan , etc) : ");
		scanf("%d", &month);
	}
	
	printf("Enter a day of the month : ");
	scanf("%d", &day);

	while (day < 1 || day>31)
	{
		printf("An invalid day has been entered\n");
		printf("Enter a day of the month : ");
		scanf("%d", &day);
	}

	printf("Enter a year : ");
	scanf("%d", &year);

	while (year < 0)
	{
		printf("An invalid years has been entered\n");
		printf("Enter a year : ");
		scanf("%d", &year);
	}

	printf("The valid date is %d-%d-%d\n", day, month, year);
	system("pause");
}