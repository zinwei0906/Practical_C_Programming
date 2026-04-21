#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void  main()
{
	char characters[81];

	printf("Enter the character > ");
	scanf("%s", &characters);

	for (int number = 0; number < 80; number++)
	{
		characters[number] = toupper(characters[number]);
	}
	printf("%s\n", characters);
	printf("!!!");
	system("pause");
}