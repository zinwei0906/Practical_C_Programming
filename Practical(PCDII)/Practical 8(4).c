#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void convertTime(int seconds, int *hr, int *min, int *sec)
{
	*hr = seconds / 3600;
	*min = seconds % 3600 / 60;
	*sec = seconds % 60;
}
void main()
{
	int seconds, hr, min, sec;

	printf("Enter the number of seconds > ");
	scanf("%d", &seconds);
	convertTime(seconds, &hr, &min, &sec);
	printf("\n%d seconds = %d hour %d min %d sec\n\n", seconds, hr, min, sec);
	system("pause");
}