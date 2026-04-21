#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	char name[33], address1[33], address2[33], address3[33];
	//input
	printf("Enter customer name > ");
	scanf("%[^\n]", &name);
	printf("Enter Address in 3 lines :\n");
	printf("   Line 1 > ");
	rewind(stdin);
	scanf("%[^\n]", &address1);
	printf("   Line 2 > ");
	rewind(stdin);
	scanf("%[^\n]", &address2);
	printf("   Line 3 > ");
	rewind(stdin);
	scanf("%[^\n]", &address3);
	
	printf("%s , your ordered items will be sent to :\n", name);
	printf("%s\n", address1);
	printf("%s\n", address2);
	printf("%s\n", address3);

	system("pause");
}