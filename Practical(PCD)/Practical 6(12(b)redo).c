#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	char vehiclecode;
	int numofhours;
	float amount;

	printf("Vehicle code  (C,B,T)  : ");
	scanf("%c", &vehiclecode);
	printf("Number of hours parked : ");
	scanf("%d",&numofhours);
	printf("\n\tParking Ticket\n");
	printf("\t==============\n");

	switch (vehiclecode)
	{
	case 'C':
		printf("Vehicle Type		:	Car\n");
		printf("Hours Parked		:	%d\n",numofhours);
		printf("Parking Rate / Hr	:	$1.00\n");
		amount = numofhours * 1.00;
		printf("Amount to Pay		:	$%.2f\n", amount);
		break;
	case 'B':
		printf("Vehicle Type		:	Bus\n");
		printf("Hours Parked		:	%d\n", numofhours);
		printf("Parking Rate / Hr	:	$2.00\n");
		amount = numofhours * 2.00;
		printf("Amount to Pay		:	$%.2f\n", amount);
		break;
	case 'T':
		printf("Vehicle Type		:	Truck\n");
		printf("Hours Parked		:	%d\n", numofhours);
		printf("Parking Rate / Hr	:	$3.00\n");
		amount = numofhours * 3.00;
		printf("Amount to Pay		:	$%.2f\n", amount);
		break;
	default:
		printf("Error\n");
	}
	system("pause");
}