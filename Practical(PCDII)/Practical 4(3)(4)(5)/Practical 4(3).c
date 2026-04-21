#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable :4996)
typedef struct
{
	char studentID[20], name[20];
	float CGPA;
}student;
student stud;
void main()
{
	char addRecords;
	int studentNumber = 1;
	int RecordsNumber = 0;
	FILE*file1;
	file1 = fopen("Student.txt", "w");
	if (file1 == NULL)
	{
		printf("Error");
		exit(-1);
	}
	printf("Start To Records ? >");
	rewind(stdin);
	scanf("%c", &addRecords);
	while (addRecords == 'Y' || addRecords == 'y')
	{ 
		printf("\nStudent %d\n", studentNumber);
		printf("Student ID    : ");
		rewind(stdin);
		scanf("%[^\n]", &stud.studentID);
		printf("Student Name  : ");
		rewind(stdin);
		scanf("%[^\n]",&stud.name);
		printf("Student CGPA  : ");
		scanf("%f", &stud.CGPA);
		fprintf(file1, "%s|%s|%0.2f\n", stud.studentID, stud.name, stud.CGPA);
		printf("\nAny More Records ? >");
		rewind(stdin);
		scanf("%c", &addRecords);
		studentNumber++;
	}
	fclose(file1);

	FILE*file2;
	file1 = fopen("Student.txt", "r");
	file2 = fopen("BookPrice.txt", "w");
	if (file1 == NULL)
	{
		printf("Error");
		exit(-1);
	}

	printf("\n\t\t\tLIST OF STUDENTS\n\n");
	printf("\t%-20s%-20s%10s\n", "Student ID", "Name", "CGPA");
	printf("\t%-20s%-20s%10s\n", "==========", "====", "====");
	while (!feof(file1))
	{
		fscanf(file1, "%[^|]|%[^|]|%f\n", &stud.studentID, &stud.name, &stud.CGPA);
		printf("\t%-20s%-20s%10.2f\n", stud.studentID, stud.name, stud.CGPA);
		if (stud.CGPA >= 3.500)
		{
			fprintf(file2, "%s|%s|%0.2f\n", stud.studentID, stud.name, stud.CGPA);
			RecordsNumber++;
		}
	}
	printf("\n\n\t%d records(s) copied to BookPrice.txt\n\n", RecordsNumber);

	system("pause");
}