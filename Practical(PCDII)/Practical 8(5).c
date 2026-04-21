#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void getGradeAndGp(char *grade, int *gp)
{
	printf("Enter the Grade > ");
	scanf("%c", &*grade);
	switch (*grade)
	{
	case 'A':
		*gp = 4;
		break;
	case 'B':
		*gp = 3;
		break;
	case 'C':
		*gp = 2;
		break;
	case 'D':
		*gp = 1;
		break;
	case 'F':
		*gp = 0;
		break;
	default:
		*gp = 0;
	}
}
void main()
{
	char grade;
	int gp, credits, qp;
	getGradeAndGp(&grade, &gp);
	printf("Grade = %c\n", grade);
	printf("Grade Point = %d\n", gp);
	printf("Enter the number of credits > ");
	scanf("%d", &credits);
	qp = credits * gp;
	printf("The Quality Points (QP) = %d\n\n\n", qp);
	system("pause");
}