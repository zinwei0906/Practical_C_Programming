#include <stdio.h>
#include <math.h>
#pragma warning (disable : 4996)
#define PI 3.14159
void main()
{
	double x,sinx, cosx, tanx;

	//input
	printf("Enter an angle x in degrees > ");
	scanf("%lf", &x);
	//process
	x = x * PI / 180.0;
	sinx = sin(x);
	cosx = cos(x);
	tanx = tan(x);
	//output
	printf("\nThe value of sin x is %.4lf\n", sinx);
	printf("The value of cos x is %.4lf\n", cosx);
	printf("The value of tan x is %.4lf\n", tanx);

	system("pause");
}