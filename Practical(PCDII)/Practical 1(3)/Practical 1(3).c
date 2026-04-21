#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

typedef struct
{
	int hours, minutes;
}Time;

Time current, nextMin;

void main()
{
	printf("Enter the curremt time : \n");
	printf("Current Time(12-hours)   > ");
	scanf("%d", &current.hours);
	while (current.hours < 0 || current.hours > 12)
	{
		printf("Invalid Data\n");
		printf("Current Time(12-hours)   > ");
		scanf("%d", &current.hours);
	}
	printf("Current Time(minutes)    > ");
	scanf("%d", &current.minutes);
	while (current.minutes < 0 || current.minutes > 59)
	{
		printf("Invalid Data\n");
		printf("Current Time(minutes)    > ");
		scanf("%d", &current.minutes);
	}
	nextMin.hours = current.hours;
	nextMin.minutes = current.minutes + 1;
	if (nextMin.minutes == 60)
	{
		nextMin.hours += 1;
		nextMin.minutes = 0;
	}
	if (nextMin.hours == 13)
	{
		nextMin.hours = 1;
	}
	printf("It is now %01d:%02d .", current.hours, current.minutes);
	printf("Next minute it will be %01d:%02d .\n\n\n", nextMin.hours, nextMin.minutes);
	system("pause");

}