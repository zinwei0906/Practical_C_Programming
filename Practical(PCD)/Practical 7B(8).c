#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int n, prime;

	printf("Enter an integer number > ");
	scanf("%d", &n);

	if (n < 2)
	{
		prime = 0;
	}
	else
	{
		prime = 1;
		for (int i = 2; i < n; i++)
		{
			if (n%i == 0)
			{
				prime = 0;
			}
		}
	}

	if (prime == 1)
	{
		printf("%d is the prime number\n",n);
	}
	else
	{
		printf("%d is not the prime number\n",n);
	}
	system("pause");
}
