#include <stdio.h>
#include <math.h>
#pragma warning (disable : 4996)
#define PI 3.14159
void main()
{
	double a,a2, b, c, d;
	//input
	printf("Enter the values for b and c > ");
	scanf("%lf%lf",&b,&c);
	printf("Enter the d in degrees > ");
	scanf("%lf",&d);
	//process
	d = d * PI / 180.0;
	a2= pow(b, 2) + pow(c, 2) - (2*b*c*cos(d));
	a = sqrt(a2);
	//output
	printf("\nThe value a is %.2lf", a);
	system("pause");
}