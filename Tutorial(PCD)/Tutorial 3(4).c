#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable :4996)
void main()
{
	char input1, input2, input3;
	printf("Enter 1st character > ");
	input1 = getchar();
	printf("Enter 2nd character > ");
	rewind(stdin);
	input2 = getchar();
	printf("Enter 3rd character > ");
	rewind(stdin);
	input3 = getchar();
	printf("\nYou have entered %c, %c and %c.\n",input1,input2,input3);
	system("pause");
}