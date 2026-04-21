#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int age, numofsummonses;
	char gender;

	printf("Enter your gender > ");
	scanf("%c", &gender);
	printf("Enter your age > ");
	scanf("%d", &age);
	printf("Enter your traffic summonses > ");
	scanf("%d", &numofsummonses);

	if ((gender == 'M'||'m') && (age < 25) && (numofsummonses > 2))
		printf("Your is a very high-risk driver\n");
	else
		printf("Your is no a very high-risk driver\n");

	system("pause");
}