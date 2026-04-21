#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int letter[27] = { 0 };
	char fileName[20];
	char ch;
	int numWords = 0;

	printf("Enter the File Name : ");
	scanf("%[^\n]", &fileName);

	FILE * file;
	file = fopen(fileName, "r");

	if (file == NULL)
	{
		printf("Error");
		exit(-1);
	}

	while (fscanf(file, "%c", &ch) != EOF)
	{
		ch = toupper(ch);
		int number = 0;
		for (char character = 'A'; character <= 'Z'; character++)
		{
			if (character == ch)
			{
				letter[number]++;
			}
			number++;
		}
		if (ch == ' ')
		{
			letter[26]++;
		}
	}
	fclose(file);

	printf("  Letter : - \n");
	int num = 0;
	for (char character = 'A'; character <= 'Z'; character++)
	{
		printf("           %c  =  %d \n", character,letter[num]);
		num++;
	}
	numWords = letter[26] + 1;
	printf("  No. Of Words = %d\n\n\n", numWords);
	system("pause");
}