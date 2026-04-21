#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#pragma warning (disable : 4996)
void main()
{
	char character;
	int num1, num2;
	srand(time(NULL));
	num1 = rand() % 21;
	num2 = rand() % 20 + 21;

	printf("Hi everybody , welcome to this system\n");
	printf("This is alucky draw system\n");
	printf("You can try\n");
	printf("typing A to get number between 0 -20\n");
	printf("typing B to get number between 21-40\n");

	printf("---> ");
	rewind(stdin);
	scanf("%c", &character);

	if (character == 'A' || character == 'a')
	{
		printf("You have entered %c\n", character);
		printf("your range of input will stay between 0-20 \n");
		printf("your number is %d\n", num1);
		if (num1 <= 10)
		{
			printf("It is less than or equal to 10\n");
		}
		else
		{
			printf("It is more than to 10\n");
		}
	}
	else if (character == 'B' || character == 'b')
	{
		printf("You have entered %c\n", character);
		printf("your range of input will stay between 21-40\n");
		printf("your number is %d\n", num2);
		if (num2 <= 30)
		{
			printf("It is less than or equal to 30\n");
		}
		else
		{
			printf("It is more than to 40\n");
		}
	}
	else
		printf("Error Misstake\n");

	system("pause");
}