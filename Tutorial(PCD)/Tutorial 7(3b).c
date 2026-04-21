#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int x;

	/*for (; scanf("%d", &x) != EOF;)
		printf("%d\n", x);*/

	while (scanf("%d", &x) != EOF)
	{
		printf("%d\n", x);
	}

	system("pause");
}