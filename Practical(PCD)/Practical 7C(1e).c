#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	char star = '*';
	int i = 1;

	for (int num = 1; num < 5; num++)
	{
		for (int number = 1; number < i; number++)
		{
			printf(" ");
		}
		printf("%c", star);
		printf("\n");
		i++;
	}
	system("pause");
}