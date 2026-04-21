#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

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
	printf("\n\tNumber of records = %d\n\n\n", numRecord);
}
void main()
{
	displayRecords();
	system("pause");
}