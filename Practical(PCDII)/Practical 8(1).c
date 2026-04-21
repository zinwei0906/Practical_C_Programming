#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
#define PI 3.14159
void diameterAreaCircum(double radius, double *diameter, double *area, double *circumference)
{
	*diameter = 2 * radius;
	*area = PI * radius*radius;
	*circumference = 2 * PI*radius;
}
void main()
{
	double radius, diameter, area, circumference;
	printf("Enter the radius > ");
	scanf("%lf", &radius);
	diameterAreaCircum(radius, &diameter, &area, &circumference);

	printf("\n========================\n");
	printf("Diameter      = %.2lf\n", diameter);
	printf("Area          = %.2lf\n", area);
	printf("Circumference = %.2lf\n\n\n", circumference);
	system("pause");
}