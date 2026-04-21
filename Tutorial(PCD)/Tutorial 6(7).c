#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int years;
	char code;

	printf("Enter the years  > ");
	scanf("%d", &years);

	switch (years)
	{
	case 1:
		printf("The fee is RM 1200.00\n");
		break;
	case 2:
	case 3:
		printf("Enter the code  > ");
		rewind(stdin);
		scanf("%c", &code);
		switch (code)
		{
		case 'A':
			printf("The fee is RM 1800.00\n");
			break;
		case 'B':
			printf("The fee is RM 2000.00\n");
			break;
		default:
			printf("The fee is RM 2200.00\n");
			break;
		}
		break;
	case 4:
		printf("The fee is RM 2500.00\n");
		break;
	}

	system("pause");
}