#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int a, b, c;

	for (a = 1; a < 3; a++)
	{
		c = 1;
		for (b = 1; b < 3; b++)
		{
			printf("First printout a = %d,b= %d,c= %d\n", a, b, c);
			c += a + b;
			printf("Second printout a = %d,b= %d,c= %d\n", a, b, c);
		}
		c += 10;
		printf("Third printout a = %d,b= %d,c= %d\n", a, b, c);
	}
	printf("Final value of c is %d\n", c);
	system("pause");
}