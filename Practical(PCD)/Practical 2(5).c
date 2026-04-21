#include <stdlib.h>
#include <stdio.h>
#pragma warning (disable : 4996)
#define PI 3.14159
void main()
{
	double area, circumference, radius;
	printf("Enter the radius ");
	scanf("%lf", &radius);
	area = PI * radius * radius;
	circumference = 2 * PI * radius;
	printf("area = %.2f\n", area);
	printf("circumference = %.2f\n", circumference);

	system("pause");


}