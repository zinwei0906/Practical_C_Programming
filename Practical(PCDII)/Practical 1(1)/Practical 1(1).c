#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

struct Attendance
{
	char studentName[40];
	char programmeCode[5];
	int yearOfStudy;
	int groupNo;
	int daysAbsent;
};


void main()
{
	struct Attendance att;
	strcpy(att.studentName, "Tan Zin Wei");
	strcpy(att.programmeCode,"DIA");
	att.yearOfStudy = 2019;
	att.groupNo = 6;
	att.daysAbsent = 2;

	printf("The Student Name is %-30s\n", att.studentName);
	printf("The Programme Code is %-5s\n", att.programmeCode);
	printf("The Year Of Study is %d years\n", att.yearOfStudy);
	printf("The Group No is %d\n", att.groupNo);
	printf("The Days Absent is %d day\n", att.daysAbsent);

	if (att.daysAbsent ==1|| att.daysAbsent == 2)
	{
		printf("The Action is warning to student\n");
	}
	else if (att.daysAbsent == 3 || att.daysAbsent == 4)
	{
		printf("The Action is inform parents\n");
	}
	else
	{
		printf("The Action is bar from exam\n");
	}
	system("pause");

}