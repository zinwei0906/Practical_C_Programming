#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int numYrs;

	printf("Enter the number of years > ");
	scanf("%d", &numYrs);

	if (numYrs > 5)
		printf("The interest rate is 7.5%%\n");
	else
		printf("The interest rate is 5.4%%\n");

	system("pause");
}