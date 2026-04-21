#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int num1;

	printf("Enter the integer number > ");
	scanf("%d", &num1);

	if (num1 == 0)
		printf("%d is Zero\n", num1);

	else
	{
		if (num1 % 2 == 0)
			printf("%d is the Even Nombor\n", num1);
		else
			printf("%d is the Odd Number\n", num1);
	}
	system("pause");
}