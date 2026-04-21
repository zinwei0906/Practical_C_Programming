#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int n;

	do
	{
		printf("Give me any integar (0 to stop) : ");
		scanf("%d", &n);
		printf("The cube of %d is %d\n\n", n, n*n*n);

	} 
	while (n !=-999);

	printf("Bye Bye\n");

	system("pause");
}