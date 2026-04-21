#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int num1;

	printf("Enter the Test Data > ");
	scanf("%d", &num1);

	if (num1%3==0)
		printf("%d is a multiple of 3.\n",num1);
			
	else
		printf("%d is NOT a multiple of 3.\n",num1);

	system("pause");
}