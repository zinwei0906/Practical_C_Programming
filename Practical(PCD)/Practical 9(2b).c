#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable :4996)

void main()
{
	char title[32] = "programming concepts and design";
	char vowels[6] = { 'a', 'e', 'i', 'o', 'u' };
	int numbervowels[6] = { 0,0,0,0,0 };

	for (int number = 4; number >=0; number--)
	{
		for (int num = 0; num < 32; num++)
		{
			if (vowels[number] == title[num])
			{
				numbervowels[number] += 1;
			}
		}
		printf("The vowels [%c] is %d\n", vowels[number], numbervowels[number]);
	}

	system("pause");
}