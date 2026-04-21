#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int num1, num2, sumeven = 0, sumsquaresoddnum =0 ;

	printf("Enter 2 numbers ( num1 < num2 ) : ");
	scanf("%d%d", &num1, &num2);
	printf("The odd numbers between %d and %d are   :", num1, num2);
	while (num1<=num2)
	{
		if (num1 % 2 == 1)
		{
			printf(" %d", num1);
			sumsquaresoddnum = sumsquaresoddnum + (num1*num1);
		}
		else
		{
			sumeven = sumeven + num1;
		}
		num1++;
	}
	printf("\nThe sum of even numbers are           : %d\n", sumeven);
	printf("The sum of squares of odd numbers are : %d\n",sumsquaresoddnum);
	system("pause");
}