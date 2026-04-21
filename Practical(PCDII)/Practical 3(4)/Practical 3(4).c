#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void addRecords()
{
	char yesOrno;
	char name[20];
	int mark;
	int numRecords = 0;
	printf("\nAdd Records\n");
	printf("-----------\n");

	FILE *mixed;
	mixed = fopen("mixed.txt", "a");

	if (mixed == NULL)
	{
		printf("Error");
		exit(-1);
	}

	printf("Add another record (Y = yes)? ");
	rewind(stdin);
	scanf("%c", &yesOrno);
	while (yesOrno == 'Y' || yesOrno == 'y')
	{
		printf("\tName : ");
		rewind(stdin);
		scanf("%[^\n]", &name);
		fprintf(mixed, "%s\n", name);
		printf("\tMark : ");
		scanf("%d", &mark);
		fprintf(mixed, "%d\n", mark);
		printf("Records successfully added . . .\n\n");
		numRecords++;
		printf("Add another record (Y = yes)? ");
		rewind(stdin);
		scanf("%c", &yesOrno);
	}
	fclose(mixed);
	printf("%d records have neen added to mixed.txt\n\n\n", numRecords);

}
void displayRecords()
{
	int numRecord = 0;
	char name[20];
	int mark;
	FILE *mixed;
	mixed = fopen("mixed.txt", "r");

	if (mixed == NULL)
	{
		printf("Error");
		exit(-1);
	}

	printf("LIST OF RECORDS - mixed.txt\n");
	printf("\t%-20s%-10s\n", "NAME", "MARK");
	printf("\t%-20s%-10s\n", "====", "====");

	while (!feof(mixed))
	{
		fscanf(mixed, "%[^\n]\n%d\n", &name, &mark);
		printf("\t%-20s%-10d\n", name, mark);
		numRecord++;
	}
	fclose(mixed);
	printf("\n\tNumber of records = %d\n\n", numRecord);
}
void main()
{
	displayRecords();
	addRecords();
	displayRecords();
	system("pause");
}