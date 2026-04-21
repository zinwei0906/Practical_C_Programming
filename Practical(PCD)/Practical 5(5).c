#include <stdio.h>
#include <ctype.h>
#pragma warning (disable : 4996)
void main()
{
	char i, ii, iii, iv;
	//input
	printf("Enter the  (i)  ");
	scanf("%c", &i);
	printf("Enter the (ii)  ");
	rewind(stdin);
	scanf("%c", &ii);
	printf("Enter the (iii) ");
	rewind(stdin);
	scanf("%c", &iii);
	printf("Enter the (iv)  ");
	rewind(stdin);
	scanf("%c", &iv);

	printf("\nThe  (i)  is %c\n", toupper(i));
	printf("The (ii)  is %c\n", toupper(ii));
	printf("The (iii) is %c\n", toupper(iii));
	printf("The (iv)  is %c\n", toupper(iv));

	system("pause");
}