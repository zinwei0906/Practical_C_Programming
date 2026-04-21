#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void main()
{
	char name1[20], name2[15];
	float amount1, amount2;
	char staffname[20] = "Staff Name";
	char salesamount[20] = "Sales Amount";
	char aaa[20] = "================";
	char bbb[20] = "============";
	//input
	printf("Enter staff name   > ");
	scanf("%[^\n]", &name1);
	printf("Enter sales amount > ");
	scanf("%f", &amount1);

	printf("\nEnter staff name   > ");
	rewind(stdin);
	scanf("%[^\n]", &name2);
	printf("Enter sales amount > ");
	scanf("%f", &amount2);

	printf("\n%-20s%12s\n",staffname,salesamount);
	printf("%-20s%12s\n",aaa,bbb);
	printf("%-20s%12.2f\n",name1,amount1);
	printf("%-20s%12.2f\n",name2,amount2);

	system("pause");

}