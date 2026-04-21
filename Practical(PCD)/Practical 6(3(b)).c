#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int numYrs;
	float interestrate;
	double amountofsavings, interestearned, totalamountofsavings;

	printf("Enter the number of years > ");
	scanf("%d", &numYrs);

	if (numYrs > 5)
	{
		printf("The interest rate is 7.5%%\n");
		interestrate = 0.075;
	}
	else
	{
		printf("The interest rate is 5.4%%\n");
		interestrate = 0.054;
	}
	printf("\nEnter the amount of savings > ");
	scanf("%lf", &amountofsavings);

	interestearned = amountofsavings * interestrate * numYrs;
	totalamountofsavings = amountofsavings + interestearned;

	printf("(i)The interest earned is %.2lf\n", interestearned);
	printf("(ii)The total amount of savings is %.2lf\n", totalamountofsavings);
	system("pause");
}