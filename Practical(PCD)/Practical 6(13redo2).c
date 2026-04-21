#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	double monthlysales, income;

	printf("Monthly Sales = ");
	scanf("%lf", &monthlysales);

	switch ((int)monthlysales / 10000)
	{
	case 0:
		income = 200 + 0.03*monthlysales;
		break;
	case 1:
		income = 250 + 0.05*monthlysales;
		break;
	case 2:
		income = 300 + 0.09*monthlysales;
		break;
	case 3:
		income = 325 + 0.12*monthlysales;
		break;
	case 4:
		income = 350 + 0.14*monthlysales;
		break;
	default:
		income = 375 + 0.16*monthlysales;
		break;
	}
	printf("Income = %.2lf\n", income);

	system("pause");

}