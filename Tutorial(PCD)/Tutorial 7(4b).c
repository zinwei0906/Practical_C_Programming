#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int number;

	for (number = 3; number <= 36; number+=3)
		printf("%d  ", number);

	system("pause");
}