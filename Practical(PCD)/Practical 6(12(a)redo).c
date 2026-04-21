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
	 scanf("%d", &numofhours);

	 switch (vehiclecode)
	 {
	 case 'C':
		 amount = numofhours * 1.00;
		 printf("The parking charge is %.2lf\n", amount);
		 break;
	 case 'B':
		 amount = numofhours * 2.00;
		 printf("The parking charge is %.2lf\n", amount);
		 break;
	 case 'T':
		 amount = numofhours * 3.00;
		 printf("The parking cahrge is %.2lf\n", amount);
		 break;
	 default:
		 printf("Error\n");
	 }
	 system("pause");
 }