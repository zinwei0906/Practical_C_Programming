#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int limit, num1,num2;

	printf("Enter a one-digit limit number > ");
	scanf("%d", &limit);

	for (num1 = 1; num1 <= limit; num1++)
	{
		for (num2 = 1; num2<num1; num2++  )
		{
			printf("%d", num2);
		}
		printf("%d\n", num1);
	}
	system("pause");
}