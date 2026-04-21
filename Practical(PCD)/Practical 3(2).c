#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	char character1, character2, character3;

	//input
	printf("Enter 1st character > ");
	character1=getchar();
	printf("Enter 2nd character > ");
	rewind(stdin);
	character2=getchar();
	printf("Enter 3rd character > ");
	rewind(stdin);
	character3=getchar();

	//Output
	printf("ASCII value for character %c is %d\n", character1, character1);
	printf("ASCII value for character %c is %d\n", character2, character2);
	printf("ASCII value for character %c is %d\n", character3, character3);

	system("pause");
}