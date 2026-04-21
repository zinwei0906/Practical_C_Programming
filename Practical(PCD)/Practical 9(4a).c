#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable :4996)

void main()
{
	int n[10];
	double percentage[10];
	int totaln = 0;
	double totalpercentage = 0;

	//input
	for (int number = 0; number < 10; number++)
	{
		printf("Enter the number %d > ", number);
		scanf("%d", &n[number]);
		totaln += n[number];
	}

	//output
	printf("%15c%15s\n", 'n', "% of total");
	printf("%16s%15s\n", "---", "------------");
	for (int number = 0; number < 10; number++)
	{
		percentage[number] = (double)n[number] / (double)totaln * 100;
		printf("%16d%13.2lf %%\n", n[number], percentage[number]);
		totalpercentage += percentage[number];
	}
	printf("%16s%15s\n", "---", "------------");
	printf("  Total = %6d%13.2lf %%\n\n\n", totaln, totalpercentage);
	system("pause");
}