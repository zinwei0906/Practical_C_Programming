#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	printf("One\tTwo\tThree\n");
	printf("Orange, my favorite fruit.\rBanana\n");
	printf("I am only 26\b\b18.\n");
	printf("This create a beep.\a\n");
	printf("This part is shown.\0This part is gone.");
	printf("\nThese are \'single quotes'.\n");
	printf("These are \"double quotes\".\n");
	printf("And, this is \\ the backward slash.\n");

	system("pause");
}