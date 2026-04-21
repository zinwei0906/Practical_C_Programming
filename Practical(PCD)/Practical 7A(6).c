#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#pragma warning (disable : 4996)
void main()
{
	int i, n, d;
	//input 3=345432,input 7=789101112131211109876
	printf("Enter a positive integer : ");
	scanf("%d", &n);

	for (i = 1; i <= n * 2; i++)
	{
		d = (n * 2 - 1) - abs(n - i);
		printf("%d", d);
	}
	printf("\n");
	system("pause");
}