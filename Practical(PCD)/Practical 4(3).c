#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
#define per_hour_of_usage 3.00
void main()
{
	float hours, minutes, payment;
	//input
	printf("Enter the number of hours > ");
	scanf("%f", &hours);
	printf("Enter the number of minutes > ");
	scanf("%f", &minutes);

	payment = (hours*per_hour_of_usage)+(minutes * (per_hour_of_usage/60));
	printf("\nThe total payment = RM %.2f\n", payment);

	system("pause");
}
