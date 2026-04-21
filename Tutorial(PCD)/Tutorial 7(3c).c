#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	/*int i, x = 0;
	for (i = 1; i < 10; ++i)
	{
		if (i % 2 == 1)
			x += i;
		else
			x--;
		printf("%d", x);
	}

	printf("\nx=%d\n", x);*/

	int i = 1, x = 0;
	while (i < 10)
	{
		if (i % 2 == 1)
			x += i;
		else
			x--;	
		printf("%d", x);
		++i;
	}
	printf("\nx=%d\n", x);
	system("pause");
}