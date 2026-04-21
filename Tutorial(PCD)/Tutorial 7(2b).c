#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int x;
	
	do
	{
		printf("Enter the value : ");
		scanf("%d",&x);
		printf("%d\n", x);

	} while (x != 9999);
	system("pause");
}