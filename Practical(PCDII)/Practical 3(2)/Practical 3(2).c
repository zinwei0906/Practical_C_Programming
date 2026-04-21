#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void main()
{
	int numCharacters = 0, numLetters = 0, numVowels = 0;
	int numConsonants = 0, numBlanks = 0, numWords = 0;
	char characters;
	char AEIOU[2][5] = { { 'A','E','I','O','U' }, { 'a','e','i','o','u' } };

	FILE *file;
	file = fopen("text.txt", "r");

	if (file == NULL)
	{
		printf("Error");
		exit(-1);
	}

	while (fscanf(file, "%c", &characters)!=EOF)
	{
		if (characters != 0)
		{
			numCharacters++;
		}

		for (char ch = 'A'; ch <= 'z'; ch++)
		{
			if (characters == ch)
			{
				numLetters++;
			}
		}

		for (int num = 0; num < 2; num++)
		{
			for (int number = 0; number < 5; number++)
			{
				if (characters == AEIOU[num][number])
				{
					numVowels++;
				}
			}
		}

		if (characters == ' ')
		{
			numBlanks++;
		}
	}

	fclose(file);
	numConsonants = numLetters - numVowels;
	numWords = numBlanks + 1;
	printf("Total number of characters  : %d\n", numCharacters);
	printf("Number of letters           : %d\n", numLetters);
	printf("Number of vowels            : %d\n", numVowels);
	printf("Number of consonants        : %d\n", numConsonants);
	printf("Number of balnks (space)    : %d\n", numBlanks);
	printf("Approx number of words      : %d\n\n\n", numWords);
	system("pause");
}