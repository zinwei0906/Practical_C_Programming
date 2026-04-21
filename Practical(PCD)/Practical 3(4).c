#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void main()
{
	char name1[20], name2[15];
	double amount1, amount2;

	printf("Enter staff name   > ");
	gets(name1);
	printf("Enter sales amount > ");
	scanf("%lf", &amount1);

	printf("\nEnter staff name   > ");
	rewind(stdin);
	gets(name2);
	printf("Enter sales amount > ");
	scanf("%lf", &amount2);

	printf("Staff Name\t\tSales Amount\n");
	printf("==========\t\t============\n");
	printf("%s\t\t%.2lf\n", name1, amount1);
	printf("%s\t\t%.2lf\n", name2, amount2);

	system("pause");

}