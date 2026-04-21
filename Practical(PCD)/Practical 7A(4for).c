#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	//Declaration , Declare
	//int num,sum,totalnum;

	//Assign
	//sum = 0;
	//totalnum = 0;

	//Initialization = "(Declaration , Declare) + Assign"
	//int sum = 0;
	//int totalnum = 0;

	int num , sum , totalnum ;

	printf("Enter the number > ");
	scanf("%d", &num);

	for (sum=0,totalnum=0;num != -999; scanf("%d", &num))
	{	
		printf("Enter the number > ");
		sum = sum + num;
		totalnum = totalnum + 1;
	}

	printf("%d is my Sum \n", sum);
	printf("%d is my totalNumber\n", totalnum);
	printf("%.3lf is my average number\n", (double)sum / (double)totalnum);
	system("pause");
}