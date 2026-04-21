#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
int numberPlayer = 1, totalPlayer = 0;
typedef struct
{
	char name[30];
	char gender, playerType;
	char countryCode[10];
	int ranking;
}Player;
Player p[50];
void WritePlayer()
{
	numberPlayer = 1;
	totalPlayer = 0;
	char confirmYesorNo;
	FILE * file1;
	file1 = fopen("badmintonPlayers.txt", "w");
	if (file1 == NULL)
	{
		printf("Error");
		exit(-1);
	}
	printf("\n\n\n================================================================================================\n");
	printf("The Player's Details > \n");
	printf("Confirm To Write player (YES=Y)(NO=N) > ");
	rewind(stdin);
	scanf("%c", &confirmYesorNo);
	while (confirmYesorNo != 'N' && confirmYesorNo != 'n')
	{
		printf("\nPlayer %d\n", numberPlayer);
		printf("Name : ");
		rewind(stdin);
		scanf("%[^\n]", &p[totalPlayer].name);
		printf("Gender ( M = male / F = female ) : ");
		rewind(stdin);
		scanf("%c", &p[totalPlayer].gender);
		printf("Player Type (S = singles, D = doubles, X = mixed doubles) : ");
		rewind(stdin);
		scanf("%c", &p[totalPlayer].playerType);
		printf("Country Code (Example :MAS = Malaysia, CHN = China) : ");
		rewind(stdin);
		scanf("%[^\n]", &p[totalPlayer].countryCode);
		printf("Ranking : ");
		scanf("%d", &p[totalPlayer].ranking);
		fprintf(file1, "%s|%c|%c|%s|%d\n", p[totalPlayer].name, p[totalPlayer].gender, p[totalPlayer].playerType, p[totalPlayer].countryCode, p[totalPlayer].ranking);
		numberPlayer++;
		totalPlayer++;
		printf("\nConfirm To Write player (YES=Y)(NO=N) > ");
		rewind(stdin);
		scanf("%c", &confirmYesorNo);
	}
	fclose(file1);
}
void ReadPlayer()
{
	int num = 0, playerlisted = 0;
	char gameType[40];
	FILE * file2;
	file2 = fopen("badmintonPlayers.txt", "r");
	if (file2 == NULL)
	{
		printf("Error");
		exit(-1);
	}
	printf("\n\n\n================================================================================================\n");
	printf("\t\t\t\tLIST  OF PLAYERS\n\n");
	printf("%-30s%-10s%-10s%-30s%-10s\n", "Name", "Gender", "Country", "Game Type", "Ranking");
	printf("------------------------------------------------------------------------------------------------\n");
	while (!feof(file2))
	{	
		fscanf(file2, "%[^|]|%[^|]|%[^|]|%[^|]|%d\n", &p[num].name, &p[num].gender, &p[num].playerType, &p[num].countryCode, &p[num].ranking);
		if (p[num].gender == 'M')
		{
			if (p[num].playerType == 'S')
			{
				strcpy(gameType, "Men's Singles");
			}
			else if (p[num].playerType == 'D')
			{
				strcpy(gameType, "Men's Doubles");
			}
			else if (p[num].playerType == 'X')
			{
				strcpy(gameType, "Men's Mixed Doubles");
			}
			else
			{
				strcpy(gameType, "Men's Player");
			}
		}
		else if (p[num].gender == 'F')
		{
			if (p[num].playerType == 'S')
			{
				strcpy(gameType, "Female's Singles");
			}
			else if (p[num].playerType == 'D')
			{
				strcpy(gameType, "Female's Doubles");
			}
			else if (p[num].playerType == 'X')
			{
				strcpy(gameType, "Female's Mixed Doubles");
			}
			else
			{
				strcpy(gameType, "Female's Player");
			}
		}
		else
		{
			strcpy(gameType, "Male / Female Player");
		}
		printf("%-30s%-10c%-10s%-30s%-10d\n", p[num].name, p[num].gender, p[num].countryCode, gameType, p[num].ranking);
		num++;
		playerlisted++;
	}
	printf("------------------------------------------------------------------------------------------------\n");
	printf("\t\t%d player(s) listed.\n\n\n", playerlisted);
	fclose(file2);

}
void AppendPlayer()
{
	char confirmYesorNo;
	FILE * file3;
	file3 = fopen("badmintonPlayers.txt", "a");
	if (file3 == NULL)
	{
		printf("Error");
		exit(-1);
	}
	printf("\n\n\n================================================================================================\n");
	printf("Confirm To Append player (YES=Y)(NO=N) > ");
	rewind(stdin);
	scanf("%c", &confirmYesorNo);
	printf("Please Enter the Player's Details > \n");
	while (confirmYesorNo != 'N' && confirmYesorNo != 'n')
	{
		printf("\nPlayer %d\n", numberPlayer);
		printf("Name : ");
		rewind(stdin);
		scanf("%[^\n]", &p[totalPlayer].name);
		printf("Gender ( M = male / F = female ) : ");
		rewind(stdin);
		scanf("%c", &p[totalPlayer].gender);
		printf("Player Type (S = singles, D = doubles, X = mixed doubles) : ");
		rewind(stdin);
		scanf("%c", &p[totalPlayer].playerType);
		printf("Country Code (Example :MAS = Malaysia, CHN = China) : ");
		rewind(stdin);
		scanf("%[^\n]", &p[totalPlayer].countryCode);
		printf("Ranking : ");
		scanf("%d", &p[totalPlayer].ranking);
		fprintf(file3, "%s|%c|%c|%s|%d\n", p[totalPlayer].name, p[totalPlayer].gender, p[totalPlayer].playerType, p[totalPlayer].countryCode, p[totalPlayer].ranking);
		numberPlayer++;
		totalPlayer++;
		printf("\nConfirm To Append player (YES=Y)(NO=N) > ");
		rewind(stdin);
		scanf("%c", &confirmYesorNo);
	}
	fclose(file3);
}
void UpdatePlayer()
{
	int playernumber = 1;
	int num = 0;
	FILE * file4;
	file4 = fopen("badmintonPlayers.txt", "r");
	if (file4 == NULL)
	{
		printf("Error");
		exit(-1);
	}
	while (!feof(file4))
	{
		fscanf(file4, "%[^|]|%[^|]|%[^|]|%[^|]|%d\n", &p[num].name, &p[num].gender, &p[num].playerType, &p[num].countryCode, &p[num].ranking);
		num++;
	}
	fclose(file4);

	file4 = fopen("badmintonPlayers.txt", "w");
	for (int number = 0; number < totalPlayer; number++)
	{
		printf("\nBefore Update Detail : \n");
		printf("Player %d\n", playernumber);
		printf("Name         : %s\n", p[number].name);
		printf("Gender       : %c\n", p[number].gender);
		printf("Player Type  : %c\n", p[number].playerType);
		printf("Country Code : %s\n", p[number].countryCode);
		printf("Ranking      : %d\n", p[number].ranking);

		printf("\nEnter The Update Detail\n\n");
		printf("Player %d\n", playernumber);
		printf("Name         : ");
		rewind(stdin);
		scanf("%[^\n]", &p[number].name);
		printf("Gender       : ");
		rewind(stdin);
		scanf("%c", &p[number].gender);
		printf("Player Type  : ");
		rewind(stdin);
		scanf("%c", &p[number].playerType);
		printf("Country Code : ");
		rewind(stdin);
		scanf("%[^\n]", &p[number].countryCode);
		printf("Ranking      : ");
		scanf("%d", &p[number].ranking);
		fprintf(file4, "%s|%c|%c|%s|%d\n", p[number].name, p[number].gender, p[number].playerType, p[number].countryCode, p[number].ranking);
		playernumber++;
	}
	fclose(file4);
}
void main()
{
	int choice;
	printf("\tMenu : \n");
	printf("\t------\n");
	printf("\t1.Write Player\n");
	printf("\t2.Read Player\n");
	printf("\t3.Append Player\n");
	printf("\t4.Update Player\n");
	printf("\t5.Exit\n\n");
	printf("\n\n\tEnter your choice > ");
	scanf("%d", &choice);
	while (choice != 5)
	{
		while (choice != 1 && choice != 2 && choice != 3 && choice != 4 && choice != 5)
		{
			printf("Invalid Input !!!\n");
			printf("Please try again\n");
			printf("Enter your choice > ");
			scanf("%d", &choice);
		}
		switch (choice)
		{
		case 1:
		{
			WritePlayer();
			break;
		}
		case 2:
		{
			ReadPlayer();
			break;
		}
		case 3:
		{
			AppendPlayer();
			break;
		}
		case 4:
		{
			UpdatePlayer();
			break;
		}
		}
		printf("\n\n\tEnter your choice > ");
		scanf("%d", &choice);
	}
	printf("\n\nSee you again !!!!\n\n\n");
	system("pause");
}