#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	char vehiclecode;
	double numofhours;

	printf("Vehicle code  (C,B,T)  : ");
	scanf("%c", &vehiclecode);
	printf("Number of hours parked : ");
	scanf("%lf",&numofhours);
	printf("\n\tParking Ticket\n");
	printf("\t==============\n");

	switch (vehiclecode)
	{
	case 'C':
		printf("Vehicle Type		:	Car\n");
		printf("Hours Parked		:	%.0lf\n",numofhours);
		printf("Parking Rate / Hr	:	$1.00\n");
		printf("Amount to Pay		:	$%.2lf\n", numofhours*1.00);
		break;
	case 'B':
		printf("Vehicle Type		:	Bus\n");
		printf("Hours Parked		:	%.0lf\n", numofhours);
		printf("Parking Rate / Hr	:	$2.00\n");
		printf("Amount to Pay		:	$%.2lf\n", numofhours*2.00);
		break;
	case 'T':
		printf("Vehicle Type		:	Truck\n");
		printf("Hours Parked		:	%.0lf\n", numofhours);
		printf("Parking Rate / Hr	:	$3.00\n");
		printf("Amount to Pay		:	$%.2lf\n", numofhours*3.00);
		break;
	default:
		printf("Error\n");
	}
	system("pause");
}