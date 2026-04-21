#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int credithours;

	printf("Enter the number of credit hours > ");
	scanf("%d", &credithours);

	if (credithours >= 135)
		printf("Senoir");
	else if (credithours >= 90)
		printf("Junior");
	else if (credithours >= 45)
		printf("Sophomore");
	else
		printf("Freshman");

	printf("\nHappy Studying\n");
	system("pause");
}