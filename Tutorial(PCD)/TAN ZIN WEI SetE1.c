#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable :4996)

void main()
{
	int m;
	double km;

	//Input
	printf("Enter the distancein miles > ");
	scanf("%d", &m);

	//Process
	km = m*1.60934;

	//Output
	printf("%d miles = %.2lf kilometers\n", m, km);

	system("pause");

}