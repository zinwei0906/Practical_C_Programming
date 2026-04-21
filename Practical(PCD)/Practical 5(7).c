#include <stdio.h>
#pragma warning (disable : 4996)
int menu();

void main()
{
	int num1;
	num1=menu();
	printf("Your choice of fast food is %d\n", num1);
	system("pause");

}
int menu()
{
	int num1;
	printf("\n\t1.KFC\n");
	printf("\t2.McDonalds\n");
	printf("\t3.Pizza Hut\n");

	printf("Enter your choice as a number > ");
	scanf("%d", &num1);
	return num1;
}