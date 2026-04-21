#include <stdio.h>
#pragma warning (disable : 4996)
void main()
{
	int numofsummonses, age;

	printf("Enter your traffic summonses > ");
	scanf("%d", &numofsummonses);
	printf("Enter your age > ");
	scanf("%d", &age);

	if ((numofsummonses ==0)&&(age>30))
		printf("Your is a low-risk driver\n");
	else
		printf("Your is no a low-risk driver\n");

	system("pause");
}