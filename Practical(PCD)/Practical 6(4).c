#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int num1;
	double num2;

	printf("Enter the hours worked by an employee per week > ");
	scanf("%d", &num1);

	if (num1 == 40)
	{
		num2 = num1 * 6.00;
	}
	else
	{
		if (num1 < 40)
			num2 = num1 * 6.00;
		else
			num2 = (40*6.00) + (num1 - 40)*9.00;
	}
	printf("\nThe pay of that employee is %.2lf\n", num2);

	system("pause");
}