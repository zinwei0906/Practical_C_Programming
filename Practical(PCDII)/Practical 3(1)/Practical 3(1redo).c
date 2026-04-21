#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	FILE *file;
	int n, sum = 0, count = 0;
	double average = 0;
	file = fopen("numbers.txt", "r");

	if (file == NULL)
	{
		printf("Error");
		exit(-1);
	}

	while (!feof(file))
	{
		fscanf(file, "%d", &n);
		sum += n;
		count++;
	}

	printf("Sum is %d\n", sum);
	average = (double)sum / count;
	printf("Average is %.2lf\n", average);
	fclose(file);

	FILE *file2;
	file2 = fopen("results.txt", "w");

	if (file2 == NULL)
	{
		printf("Error");
		exit(-1);
	}

	fprintf(file2, "Process completed");
	fclose(file2);
	system("pause");
}