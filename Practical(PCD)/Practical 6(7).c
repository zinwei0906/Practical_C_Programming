#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int input1, input2, input3;

	printf("Enter the three integer > ");
	scanf("%d%d%d", &input1, &input2, &input3);

	if ((input1 < input2) && (input1 < input3))
		printf("The first input is smallest\n");

	else if ((input3 < input1) && (input3 < input2))
		printf("The last input is smallest\n");
	else
		printf("The middle input is smallest\n");

	system("pause");
}