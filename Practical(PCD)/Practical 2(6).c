#include <stdlib.h>
#include <stdio.h>
#pragma warning (disable : 4996)
#define MAXIMUM_LOAN_PERIOD 14
#define FINE_RATE 0.20 
void main()
{
	double amountFined;
	int numberOfBooks, numberOfDaysBorrowed, numberOfDaysOverdue;
	printf("----------------\n");
	printf("BOOK LOAN SYSTEM\n");
	printf("----------------\n");
	printf("Enter the numberOfBooks : ");
	scanf("%d", &numberOfBooks);
	printf("Enter the numerOfDaysBorrowed : ");
	scanf("%d", &numberOfDaysBorrowed);
	printf("---------------------------------------\n");
	numberOfDaysOverdue = numberOfDaysBorrowed - MAXIMUM_LOAN_PERIOD;
	amountFined = numberOfBooks * FINE_RATE * numberOfDaysOverdue;

	printf("numberOfDaysOverdue=%.d\n", numberOfDaysOverdue);
	printf("amountFined=RM %.2lf\n", amountFined);





	system("pause");

}