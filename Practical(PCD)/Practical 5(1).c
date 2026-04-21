#include <stdio.h>
#include <math.h>
#pragma warning (disable : 4996)
void main()
{
	double x, y;
	double num1, num2, num3, num4, num5;
	//input
	printf("Enter 2 number > ");
	scanf("%lf%lf", &x,&y);
	//process
	num1 = sqrt(x*y);
	num2 = sqrt(x)*sqrt(y);
	num3 = pow(x, y);
	num4 = pow(y, x);
	num5 = log10(pow(x, y));
	//output
	printf("(i)   = %.2lf\n", num1);
	printf("(ii)  = %.2lf\n", num2);
	printf("(iii) = %.2lf\n", num3);
	printf("(iv)  = %.2lf\n", num4);
	printf("(v)   = %.2lf\n", num5);

	system("pause");
}