#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int subject, subjectmarks;
	double total = 0, average = 0;

	for (subject = 1; subject <= 3; subject++)
	{
		printf("\tMarks for Subject %d : ",subject);
		scanf("%d", &subjectmarks);
		total += subjectmarks;
	}
	average = total / 3;

	printf("\tTOTAL MARKS ---------------> %.0lf\n", total);
	printf("\tAVERAGE MARKS -------------> %.2lf\n", average);

	system("pause");
}