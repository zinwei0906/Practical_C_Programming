#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	double fahrenheit, centigrade;
	//input
	printf("Enter a temperature reading in centigrade > ");
	scanf("%lf", &centigrade);

	fahrenheit = 32 + (-centigrade*180.0 / 100.0);
	printf("\nThe equivalent fahrenheit value is %.2lf\n", fahrenheit);
	system("pause");

}
