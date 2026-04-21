#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#pragma warning (disable : 4996)

float rootsFx(int a, int b, int c, float*x1, float*x2)
{
	*x1 = (-b + sqrt((b*b) - (4 * a*c))) / (2 * a);
	*x2 = (-b - sqrt((b*b) - (4 * a*c)) )/ (2 * a);
}
void main()
{
	int a, b, c;
	float x1, x2;

	rootsFx(2, 5, -3, &x1, &x2);

	printf("x1 = %.1f\n", x1);
	printf("x2 = %.1f\n", x2);
	system("pause");
}