#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	char asteriks = '*', n = 1;

	while (n <= 20)
	{
		printf("%c", asteriks);
		n++;
	}
	system("pause");
}