#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#pragma warning (disable : 4996)
int x, y, power;
float sqrtpower;
char YESorNO;

int pow123();
float sqrt123();

void main()
{
	while (YESorNO != 'N')
	{
		//input
		printf("Enter the number x and number y > ");
		scanf("%d%d", &x, &y);

		//process
		power = pow123();
		sqrtpower = sqrt123();

		//output
		printf("The result of x to the power of y is %d\n", power);
		printf("The result of the square root of the first result is %.2f\n", sqrtpower);
		printf("Continue or No (Y=yes , N=no)");
		rewind(stdin);
		scanf("%c", &YESorNO);
	}
	system("pause");
}
int pow123()
{
	power = pow(x, y);
	return power;
}
float sqrt123()
{

	sqrtpower = sqrt(power);
	return sqrtpower;
}