#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable :4996)
#define MAX_SIZE 20
void displayAll(emp, nEmployees);
void search(emp, nEmployees);
void viewRecord(emp, nEmployees);
void editRecord(emp, nEmployees);
void addRecord(emp, nEmployees);
struct Date
{
	int day, month, year;
};
struct Employee
{
	char employeeID[4];
	char Name[20];
	struct Date date;
	char department[15];
}Employee;
void main()
{
	struct Employee emp[MAX_SIZE] = {
		{ "E01","Alice Chin",5,12,2008,"R&D" },
		{ "E02","John",9,12,2011,"IT" },
		{ "E03","Vivian",3,3,2015,"HR" },
		{ "E04","Alice Chin",4,4,2011,"IT" },
		{ "E05","Vivian Tan",5,3,2015,"HR" } };
	int nEmployees = 5;
	int choose;
	printf("\tMenu\n");
	printf("\t----\n");
	printf("1.Display All\n");
	printf("2.Search\n");
	printf("3.View Record\n");
	printf("4.Edit Record\n");
	printf("5.Add Record\n");
	printf("6.Exit\n\n\n");
	do {
		printf("Enter Your Choose > ");
		scanf("%d", &choose);
		switch (choose)
		{
		case 1:
			displayAll(emp, nEmployees);
			break;
		case 2:
			search(emp, nEmployees);
			break;
		case 3:
			viewRecord(emp, nEmployees);
			break;
		case 4:
			editRecord(emp, nEmployees);
			break;
		case 5:
			addRecord(emp, nEmployees);
			break;
		case 6:
			printf("Thank You\n");
			break;
		default:
			printf("Invalid Input\n");
			printf("Please Try Again\n");

		}
	} while (choose != 6);
	system("pause");
}
void displayAll(struct Employee emp[MAX_SIZE], int nEmployees)
{
	printf("\t\t\t----------------\n");
	printf("\t\t\tEmployee Details\n");
	printf("\t\t\t----------------\n\n");
	printf("%-20s%-20s%-20s%-20s\n", "Employee ID", "Name", "Date Joined", "Department");
	printf("%-20s%-20s%-20s%-20s\n", "-----------", "----", "-----------", "----------");
	for (int num = 0; num < nEmployees; num++)
	{
		printf("%-20s%-20s%02d/%02d/%-14d%-20s\n", emp[num].employeeID, emp[num].Name, emp[num].date.day, emp[num].date.month, emp[num].date.year, emp[num].department);
	}
	printf("\n\n");
}
void search(struct Employee emp[MAX_SIZE], int nEmployees)
{
	int searchMonth, searchYear;
	printf("\n\nEnter the Month and Year joined in a particular : \n");
	printf("Month > ");
	scanf("%d", &searchMonth);
	printf("Year  > ");
	scanf("%d", &searchYear);
	printf("\nThe Employee in a %d/%d : \n", searchMonth, searchYear);
	for (int num = 0; num < nEmployees; num++)
	{
		if (searchMonth == emp[num].date.month)
		{
			if (searchYear == emp[num].date.year)
			{
				printf("%s\n", emp[num].Name);
			}
		}
	}
	printf("\n\n\n");
}
void viewRecord(struct Employee emp[MAX_SIZE], int nEmployees)
{
	char viewID[4];
	printf("Enter ID of Employee to view : ");
	scanf("%s", &viewID);
	printf("\n");
	for (int num = 0; num < nEmployees; num++)
	{
		if (strstr(emp[num].employeeID, viewID))
		{
			printf("\tEmployee ID : %s\n", emp[num].employeeID);
			printf("\tName        : %s\n", emp[num].Name);
			printf("\tDate Joined : %02d-%02d-%4d\n", emp[num].date.day, emp[num].date.month, emp[num].date.year);
			printf("\tDepartment  : %s\n", emp[num].department);
		}
	}
	printf("\n\n\n");
}
void editRecord(struct Employee emp[MAX_SIZE], int nEmployees)
{
	char editID[4];
	int message = 0;
	printf("Enter ID of Employee to edit : ");
	scanf("%s", &editID);
	printf("\n");
	for (int num = 0; num < nEmployees; num++)
	{
		if (strcmp(emp[num].employeeID, editID) == 0)
		{
			message = 0;
			printf("\tBefore Edit!!!\n");
			printf("\t--------------\n");
			printf("\tEmployee ID : %s\n", emp[num].employeeID);
			printf("\tName        : %s\n", emp[num].Name);
			printf("\tDate Joined : %02d-%02d-%4d\n", emp[num].date.day, emp[num].date.month, emp[num].date.year);
			printf("\tDepartment  : %s\n", emp[num].department);

			printf("\n\n\tEdit : \n");
			printf("\t----------\n");
			printf("\tName                    : ");
			scanf("%s", &emp[num].Name);
			printf("\tDate Joined (DD-MM-YYYY): ");
			rewind(stdin);
			scanf("%d-%d-%d", &emp[num].date.day, &emp[num].date.month, &emp[num].date.year);
			printf("\tDepartment              : ");
			rewind(stdin);
			scanf("%s", &emp[num].department);

			printf("\n\n\tAfter Edit!!!\n");
			printf("\t--------------\n");
			printf("\tEmployee ID : %s\n", emp[num].employeeID);
			printf("\tName        : %s\n", emp[num].Name);
			printf("\tDate Joined : %02d-%02d-%4d\n", emp[num].date.day, emp[num].date.month, emp[num].date.year);
			printf("\tDepartment  : %s\n", emp[num].department);
		}
		else
		{
			message += 1;
		}
	}
	if (message == nEmployees)
	{
		printf("The Employee didn't have the record!!!\n");
	}
	printf("\n\n\n");
}
void addRecord(struct Employee emp[MAX_SIZE], int nEmployees)
{
	char yesOrno;
	printf("\tAdd A New Employee Detail : \n");
	printf("\t----------------------------\n");
	printf("Continue to add new employee (Y=yes , N=no) > ");
	rewind(stdin);
	scanf("%c", &yesOrno);
	while (nEmployees < MAX_SIZE && yesOrno != 'N')
	{
		printf("\tEmployee ID             : ");
		rewind(stdin);
		scanf("%s", &emp[nEmployees].employeeID);
		printf("\tName                    : ");
		rewind(stdin);
		scanf("%s", &emp[nEmployees].Name);
		do {
			printf("\tDate Joined (DD-MM-YYYY): ");
			rewind(stdin);
			scanf("%d-%d-%d", &emp[nEmployees].date.day, &emp[nEmployees].date.month, &emp[nEmployees].date.year);
		} while ((emp[nEmployees].date.day <= 0 || emp[nEmployees].date.day >= 32) && (emp[nEmployees].date.month <= 0 || emp[nEmployees].date.month >= 13));
		printf("\tDepartment              : ");
		rewind(stdin);
		scanf("%s", &emp[nEmployees].department);
		nEmployees += 1;
		printf("Continue to add new employee (Y=yes , N=no) > ");
		rewind(stdin);
		scanf("%c", &yesOrno);
	}

}