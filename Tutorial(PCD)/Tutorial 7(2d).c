#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int x;

	for (x = 999; x >= 1; x = x - 2)
		printf("%d\n", x);
	system("pause");
}