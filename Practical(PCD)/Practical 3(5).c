#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void main()
{
	char name1[20], name2[15];
	float amount1, amount2;

	printf("Enter staff name   > ");
	scanf("%[^\n]%*c", &name1);
	printf("Enter sales amount > ");
	scanf("%f", &amount1);

	printf("\nEnter staff name   > ");
	rewind(stdin);
	scanf("%[^\n]%*c", &name2);
	printf("Enter sales amount > ");
	scanf("%f",&amount2);

	printf("\nStaff Name\t\tSales Amount\n");
	printf("==========\t\t============\n");
	printf("%s\t\t%.2f\n", name1, amount1);
	printf("%s\t\t%.2f\n", name2, amount2);

	system("pause");

}