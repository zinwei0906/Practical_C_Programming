#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	float monthlysales, income;

	printf("Monthly Sales = ");
	scanf("%f", &monthlysales);

	if (monthlysales >= 50000)
		income = 375 + (0.16*monthlysales);
	else if (monthlysales >= 40000)
		income = 350 + (0.14*monthlysales);
	else if (monthlysales >= 30000)
		income = 325 + (0.12*monthlysales);
	else if (monthlysales >= 20000)
		income = 300 + (0.09*monthlysales);
	else if (monthlysales >= 10000)
		income = 250 + (0.05*monthlysales);
	else
		income = 200 + (0.03*monthlysales);

	printf("\nThe Income is %.2f\n", income);

	system("pause");
}