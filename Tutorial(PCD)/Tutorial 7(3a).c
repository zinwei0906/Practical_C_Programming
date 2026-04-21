#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int temp;

	/*for (temp = 0; temp < 5; printf("Hello\n"), temp++)
		printf("Temp is %d\n", temp);*/
	temp = 0;
	do
	{
		printf("Temp is %d\n", temp);
		printf("Hello\n");
		temp++;

	} while (temp < 5);

	system("pause");
}