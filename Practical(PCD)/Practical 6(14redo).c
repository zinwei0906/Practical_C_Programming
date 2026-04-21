#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int day, month, years, daynumber;

	printf("Enter your month > ");
	scanf("%d", &month);
	printf("Enter your day > ");
	scanf("%d", &day);
	printf("Enter your years > ");
	scanf("%d", &years);

	switch (years % 4)
	case 0:
	{
		switch (month)
		{
		case 1:
			daynumber = day;
			break;
		case 2:
			daynumber = day + 31;
			break;
		case 3:
			daynumber = day + 60;
			break;
		case 4:
			daynumber = day + 91;
			break;
		case 5:
			daynumber = day + 121;
			break;
		case 6:
			daynumber = day + 152;
			break;
		case 7:
			daynumber = day + 182;
			break;
		case 8:
			daynumber = day + 213;
			break;
		case 9:
			daynumber = day + 244;
			break;
		case 10:
			daynumber = day + 274;
			break;
		case 11:
			daynumber = day + 305;
			break;
		case 12:
			daynumber = day + 335;
			break;
		}
		break;
	default:
		switch (month)
		{
		case 1:
			daynumber = day;
			break;
		case 2:
			daynumber = day + 31;
			break;
		case 3:
			daynumber = day + 59;
			break;
		case 4:
			daynumber = day + 90;
			break;
		case 5:
			daynumber = day + 120;
			break;
		case 6:
			daynumber = day + 151;
			break;
		case 7:
			daynumber = day + 181;
			break;
		case 8:
			daynumber = day + 212;
			break;
		case 9:
			daynumber = day + 243;
			break;
		case 10:
			daynumber = day + 273;
			break;
		case 11:
			daynumber = day + 304;
			break;
		case 12:
			daynumber = day + 334;
			break;
		}
		break;
	}

	printf("\nThe day number is %d day\n", daynumber);

	system("pause");

}