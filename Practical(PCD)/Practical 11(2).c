#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable :4996)
void binary(int number);

void main()
{
	int decimalnumber, shiftbit;

	printf("Enter a decimal number : ");
	scanf("%d", &decimalnumber);

	printf("Enter number of places to shift bit : ");
	scanf("%d", &shiftbit);

	printf("\n\tNumber        : ");
	binary(decimalnumber);
	printf("\n\tLeft Shifted  : ");
	binary(decimalnumber << shiftbit);
	printf("\n\tRight Shifted : ");
	binary(decimalnumber >> shiftbit);
	printf("\n\n");
	system("pause");

}
void binary(int number)
{
	int i, temp;
	for (i = 7; i >= 0; i--)
	{
		temp = number >> i;
		if (temp & 1)
			printf("1");
		else
			printf("0");
	}
}