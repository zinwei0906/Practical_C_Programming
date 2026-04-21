#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
int finalMark(int practicalMark, int courseworkMark, int examMark)
{
	int finalMark;
	finalMark = practicalMark + courseworkMark + examMark;
	return finalMark;
}
int markIsValid(int mark, int maxMark)
{
	if (mark >= 0 && mark <= maxMark)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
char markToGrade(FinalMark)
{
	char grade;
	if (FinalMark >= 80)
		grade = 'A';
	else if (FinalMark >= 65)
		grade = 'B';
	else if (FinalMark >= 50)
		grade = 'C';
	else if (FinalMark >= 40)
		grade = 'D';
	else if (FinalMark >= 0)
		grade = 'F';
	else
		grade = 'Z';
	return grade;

}
void main()
{
	int practicalMark, courseworkMark, examMark;
	int FinalMark;
	printf("Final Mark (15,9,45) = %d\n", finalMark(15, 9, 45));
	printf("Mark Valid (55,30) = %d\n", markIsValid(55, 30));
	printf("Mark Valid (25,30) = %d\n", markIsValid(25, 30));
	printf("=============================================\n");

	do
	{
		printf("\nPractical Mark (0 to 30) : ");
		scanf("%d", &practicalMark);

	} while (!markIsValid(practicalMark, 30));

	do
	{
		printf("\nCoursework Mark (0 to 20) : ");
		scanf("%d", &courseworkMark);

	} while (!markIsValid(courseworkMark, 20));

	do
	{
		printf("\nExam Mark (0 to 50) : ");
		scanf("%d", &examMark);

	} while (!markIsValid(examMark, 50));
	FinalMark = finalMark(practicalMark, courseworkMark, examMark);
	printf("\nFinal Mark = %d\n\n\n", FinalMark);
	printf("RESULTS : FINAL MARK = %d\tGRADE = %c\n", FinalMark, markToGrade(FinalMark));
	system("pause");
}