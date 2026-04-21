#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int num1, num10;

	for (num10 = 1; num10 <= 10;num10++)
	{
		printf("Enter integer in between 1 and 200 > ");
		scanf("%d",&num1);

		if (num1 >= 1 && num1 <= 50)			
			printf("%d fall in the range 1-50\n", num1);
		else if (num1 >= 51 && num1 <= 100)
			printf("%d fall inthe range 51-100\n",num1);
		else if (num1 >= 101 && num1 <= 150)
			printf("%d fall in the range 101-150\n",num1);
		else if (num1 >= 151 && num1 <= 200)
			printf("%d fall in the range 151-200\n",num1);
		else
			printf("%d is not within the required range\n",num1);
	}
	system("pause");
}