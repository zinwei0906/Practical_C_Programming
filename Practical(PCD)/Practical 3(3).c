#include <stdlib.h>
#include <stdio.h>
#pragma warning (disable : 4996)
 
void main()
{
	char name[10];
	int age;
	char gender;
	double income;

	printf("Enter <name> <age> <gender> <income> :");
	scanf("%s %d %c %lf",&name,&age,&gender,&income);

	printf("\nName      : %s\n",name);
	printf("Age       : %d\n",age);
	printf("Gender    : %c\n",gender);
	printf("Income    : %.2lf",income);



	system("pause");

}