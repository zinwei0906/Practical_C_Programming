#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	int subject, subjectmarks, student, numberstudent;
	int maxMark = 0, topStudent;
	double total, average;

	printf("=============================================\n");
	printf("\tMARKS PROCESSING SYSTEM\n");
	printf("=============================================\n");
	printf("Please enter the number of student : ");
	scanf("%d", &numberstudent);
	for (student = 1; student <= numberstudent; student++)
	{
		printf("Student No. %d\n", student);
		total = 0;
		average = 0;
		for (subject = 1; subject <= 3; subject++)
		{
			printf("\tMarks for Subject %d : ", subject);
			scanf("%d", &subjectmarks);
			total += subjectmarks;
		}
		average = total / 3;
		printf("\tTOTAL MARKS ---------------> %.0lf\n", total);
		printf("\tAVERAGE MARKS -------------> %.2lf\n", average);

		if (total > maxMark)
		{
			maxMark = total;
			topStudent = student;
		}
	}

	printf("\n\nTHE HIGHEST TOTAL MARKS IS --------> %d\n", maxMark);
	printf("THE TOP STUDENT IS STUDENT NO -----> %d\n", topStudent);
	printf("=============================================\n");
	printf("\tTHANK YOU FOR USING THIS SYSTEM\n");
	printf("\tFOR SUGGESTION PLEASE CONTACT\n");
	printf("\t<6666666666> AT <012-3456789>\n");
	printf("=============================================\n");
	system("pause");
}