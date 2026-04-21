#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int num, countodd=0, counteven=0;

	printf("Enter the numbers > ");
	scanf("%d", &num);

	for ( ;num!=0;printf("Enter the numbers > "),scanf("%d", &num))
	{
		printf("%s\n", (num % 2 == 1 ? "ODD" : "EVEN"));
		num % 2 == 1 ? countodd++ : counteven++;
	}
	printf("The count of odd is %d\n", countodd);
	printf("The count of even is %d\n", counteven);
	system("pause");
}