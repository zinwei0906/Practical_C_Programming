#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int i = 8, j = 5;
	double x = 0.005, y = -0.01;
	char c = 'c', d = 'd';
	double num1, num2, num3, num4, num5, num6, num7, num8;
	double num9, num10, num11, num12, num13, num14, num15, num16;
	//input
	c = 99;
	d = 100;
	num1= (3 * i - 2 * j) % (2 * d - c);
	num2 = 2 * ((i / 5) + (4 * (j - 3)) % (i + j - 2));
	num3 = -(i + j);
	num4 = ++j;
	num5 = i <= j;
	num6 = c > d;
	num7 = x >= 0;
	num8 = j != 6;
	num9 = 5 * (i + j) > 'c';
	num10 = 2 * x + y == 0;
	num11 = !(i <= j);
	num12 = !(c == 99);
	num13 = !(x > 0);
	num14 = (j < 5) && (i > 0);
	num15 = (i > 0) || (j < 5);
	num16 = (x > y) && (i > 0) || (j < 5);
	printf("%.2lf\n", num1);
	printf("%.2lf\n", num2);
	printf("%.2lf\n", num3);
	printf("%.2lf\n", num4);
	printf("%.2lf\n", num5);
	printf("%.2lf\n", num6);
	printf("%.2lf\n", num7);
	printf("%.2lf\n", num8);
	printf("%.2lf\n", num9);
	printf("%.2lf\n", num10);
	printf("%.2lf\n", num11);
	printf("%.2lf\n", num12);
	printf("%.2lf\n", num13);
	printf("%.2lf\n", num14);
	printf("%.2lf\n", num15);
	printf("%.2lf\n", num16);
	system("pause");

}