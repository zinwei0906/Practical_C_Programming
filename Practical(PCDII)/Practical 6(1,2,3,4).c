#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
#define PI 3.14159
void displaySquaresCubes()
{
	int number = 1;
	printf("%10s%10s%10s\n", "NUMBER", "SQUARE", "CUBE");
	printf("%10s%10s%10s\n", "------", "------", "----");
	for (int num = 1; num < 11; num++)
	{
		printf("%10d%10d%10d\n", number, number*number, number*number*number);
		number++;
	}
}
void doTriangleArea()
{
	int numberA, numberB, area;
	printf("Enter the the length of the 2 perpendicular sides > ");
	scanf("%d %d", &numberA, &numberB);
	area = 0.5*(numberA*numberB);
	printf("The Area of the Triangle is %d\n", area);
}
void displayCircleInfo()
{
	int num = 2;
	int radius, diameter;
	double circumference, area;

	printf("Enter the radius of a circle > ");
	scanf("%d", &radius);
	diameter = 2 * radius;
	circumference = 2 * PI*radius;
	area = PI * (radius*radius);
	printf("\n\nThe radius of a circle is %d\n", radius);
	printf("The diameter of a circle is %d\n", diameter);
	printf("The circumference of a circle is %.2lf\n", circumference);
	printf("The Area of a circle is %.2lf\n", area);
}
void bookingATicket()
{
	printf("\n\nEmpty functions\n\n");
}
void displaySeatLayout()
{
	printf("\n\nEmpty functions\n\n");
}
void displayCinemaMenu()
{
	int choice;
	printf("\tCINEMA Menu\n");
	printf("\t-----------\n");
	printf("1. Book a Ticket\n");
	printf("2. Display Seat Layout\n");
	printf("3. Exit\n\n");
	printf("Choos  an option : ");
	scanf("%d", &choice);
	while (choice != 3)
	{
		while (choice != 1 && choice != 2 && choice != 3)
		{
			printf("\nInvalid Input !!!\n");
			printf("Please try again\n\n");
			printf("\tCINEMA Menu\n");
			printf("\t-----------\n");
			printf("1. Book a Ticket\n");
			printf("2. Display Seat Layout\n");
			printf("3. Exit\n\n");
			printf("Choose  an option : ");
			scanf("%d", &choice);
		}
		switch (choice)
		{
		case 1:
		{
			printf("\n");
			bookingATicket();
			break;
		}
		case 2:
		{
			printf("\n");
			displaySeatLayout();
			break;
		}
		}
		printf("Choose an option : ");
		scanf("%d", &choice);
	}
	printf("\n\nExit Success!!!\n\n\n");
}
void main()
{
	int choice;
	printf("  Question MENU : \n");
	printf("  --------------\n");
	printf("  1. Question 1\n");
	printf("  2. Question 2\n");
	printf("  3. Question 3\n");
	printf("  4. Question 4\n");
	printf("  5. Exit\n\n");
	printf("\n  Enter your choice > ");
	scanf("%d", &choice);
	while (choice != 5)
	{
		while (choice != 1 && choice != 2 && choice != 3 && choice != 4 && choice != 5)
		{
			printf("Invalid Input !!!\n");
			printf("Please try again\n");
			printf("  Question MENU : \n");
			printf("  --------------\n");
			printf("  1. Question 1\n");
			printf("  2. Question 2\n");
			printf("  3. Question 3\n");
			printf("  4. Question 4\n");
			printf("  5. Exit\n\n");
			printf("\n  Enter your choice > ");
			scanf("%d", &choice);
		}
		switch (choice)
		{
		case 1:
		{
			displaySquaresCubes();
			printf("\n\n\n");
			break;
		}
		case 2:
		{
			doTriangleArea();
			printf("\n\n\n");
			break;
		}
		case 3:
		{
			displayCircleInfo();
			printf("\n\n\n");
			break;
		}
		case 4:
		{
			displayCinemaMenu();
			printf("\n\n\n");
			break;
		}
		}
		printf("\n  Enter your choice > ");
		scanf("%d", &choice);
	}
	printf("\n\nExit Success!!!\n");
	printf("See you again !!!!\n\n\n");
	system("pause");
	return EXIT_SUCCESS;
}
