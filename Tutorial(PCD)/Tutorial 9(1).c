#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
void main()
{
	char s1[50] = "jack", s2[50] = "jill", s3[50] = "";

	printf("%c%s\n", toupper(s1[0]), &s2[1]);
	printf("%s\n", strcpy(s3, s2));
	printf("%s\n", strcat(strcat(strcat(s3, s1), " and "), s2));
	printf("%d\n", strlen(s1) + strlen(s2));

	system("pause");
}