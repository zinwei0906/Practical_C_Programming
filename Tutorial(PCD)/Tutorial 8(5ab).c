#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
int menu1();
void display();
void create();
void delete();
void exit123();

void main()
{
	int num;
	num = menu1();

	while (num != 1 && num != 2 && num != 3 && num != 4)
	{
		printf("The input entered is invalid\n");
		printf("Please try again\n");
		printf("Enter your selection : ");
		scanf("%d", &num);
	}
	switch (num)
	{
	case 1:
		display();
		break;
	case 2:
		create();
		break;
	case 3:
		delete();
		break;
	case 4:
		exit123();
		break;
	}
	system("pause");
}
int menu1()
{
	int num;
	printf("\tMenu1\n");
	printf("1.	Display records\n");
	printf("2.	Create records\n");
	printf("3.	Delete records\n");
	printf("4.	Exit\n");

	printf("Enter your selection : ");
	scanf("%d", &num);

	return num;
}
void display()
{

}
void create()
{

}
void delete()
{

}
void exit123()
{

}