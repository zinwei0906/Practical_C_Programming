#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int numofmonth, numofyears;

	printf("Enter a number representing the month of year > ");
	scanf("%d", &numofmonth);

	switch (numofmonth)
	{
	case 1:
		printf("Janauary has 31 days\n");
		break;
	case 2:
		printf("Enter the years > ");
		scanf("%d", &numofyears);
		switch (numofyears % 4)
		{
		case 0:
			printf("February has 29 days\n");
			break;
		default:
			printf("February has 28 days\n");
			break;
		}
		break;
	case 3:
		printf("March has 31 days\n");
		break;
	case 4:
		printf("April has 30 days\n");
		break;
	case 5:
		printf("May has 31 days\n");
		break;
	case 6:
		printf("June has 30 days\n");
		break;
	case 7:
		printf("July has 31 days\n");
		break;
	case 8:
		printf("August has 31 days\n");
		break;
	case 9:
		printf("September has 30 days\n");
		break;
	case 10:
		printf("October has 31 days\n");
		break;
	case 11:
		printf("November has 30 days\n");
		break;
	case 12:
		printf("December has 31 days\n");
		break;
	default:
		printf("Error\n");
		break;
	}
	system("pause");
}