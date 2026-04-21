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

	switch (vehiclecode)
	{
	case 'C':
		printf("The parking charge is %.2lf\n", numofhours*1.00);
		break;
	case 'B':
		printf("The parking charge is %.2lf\n", numofhours*2.00);
		break;
	case 'T':
		printf("The parking cahrge is %.2lf\n", numofhours*3.00);
		break;
	default:
		printf("Error\n");
	}
	system("pause");
}