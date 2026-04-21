#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#pragma warning (disable : 4996)

typedef struct
{
	char performerName[30];
	char songName[40];
	int year, playingTime;
}Songs;

Songs songList[10] = {
	{"Ed Sheeran","Outside",2019,250},
	{"Taylor Swift","Closer",2018,240},
	{ "Ed Sheeran","Waiting For Love",2017,230 },
	{ "Taylor Swift","End Of The Night",2016,220 },
	{ "Ed Sheeran","I Need Your Love",2015,210 },
	{ "Taylor Swift","Summer",2014,260 },
	{ "Ed Sheeran","Star Boy",2013,270 },
	{ "Taylor Swift","Black Space",2012,280 },
	{ "Ed Sheeran","Shape Of You",2011,290 },
	{ "Taylor Swift","Diamonds",2010,299 } };

void main()
{
	int totalPlayingTime = 0;
	int min = 0, sec = 0;
	int totalSongListed = 0;
	char searchPerformerName[30], searchPerformerName2[30];
	int totalSearchPerformerName = 0;
	int searchPlayingTimeForm, searchPlayingTimeTo;
	int totalPlayingTime2 = 0;
	int min2 = 0, sec2 = 0;

	printf("\t\t----------------------\n");
	printf("\t\tMY COLLECTION OF SONGS\n");
	printf("\t\t----------------------\n");
	printf("%-30s%-40s%5s%20s\n", "Performer", "Song", "Year", "Playing Time");
	printf("-----------------------------------------------------------------------------------------------\n");
	for (int num = 0; num < 10; num++)
	{
		printf("%-30s%-40s%5d%19ds\n", songList[num].performerName, songList[num].songName, songList[num].year, songList[num].playingTime);
		totalPlayingTime += songList[num].playingTime;
	}
	printf("-----------------------------------------------------------------------------------------------\n");
	printf("\tTotal Playing Time = %d seconds", totalPlayingTime);
	min = totalPlayingTime / 60;
	sec = totalPlayingTime % 60;
	printf(" ( = %d min %d sec )\n\n\n\n\n", min, sec);


	printf("\t\t-------------------------------\n");
	printf("\t\tList of songs -2015 and earlier\n");
	printf("\t\t-------------------------------\n");
	printf("%-30s%-40s%5s%20s\n", "Performer", "Song", "Year", "Playing Time");
	printf("-----------------------------------------------------------------------------------------------\n");
	for (int num = 0; num < 10; num++)
	{
		if (songList[num].year <= 2015)
		{
			printf("%-30s%-40s%5d%19ds\n", songList[num].performerName, songList[num].songName, songList[num].year, songList[num].playingTime);
			totalSongListed++;
		}
	}
	printf("-----------------------------------------------------------------------------------------------\n");
	printf("\tTotal is %d songs listed.\n\n\n\n\n", totalSongListed);


	printf("Performer's Name to search > ");
	rewind(stdin);
	scanf("%[^\n]", &searchPerformerName);
	printf("\n\n%-40s%5s%20s\n", "Song", "Year", "Playing Time");
	printf("-----------------------------------------------------------------------------------------------\n");
	for (int num = 0; num < 10; num++)
	{
		if (strstr(songList[num].performerName, searchPerformerName) != NULL)
		{
			printf("%-40s%5d%19ds\n", songList[num].songName, songList[num].year, songList[num].playingTime);
			totalSearchPerformerName++;
		}
	}
	printf("-----------------------------------------------------------------------------------------------\n");
	printf("\t%d records found for Performer's Name = %s\n\n\n\n\n", totalSearchPerformerName, searchPerformerName);


	printf("Searching based on 2 criteria : \n");
	printf("1.Performer's Name > ");
	rewind(stdin);
	scanf("%[^\n]", &searchPerformerName);
	printf("2.Playing Time range - From > ");
	scanf("%d", &searchPlayingTimeForm);
	printf("                       To   > ");
	scanf("%d", &searchPlayingTimeTo);
	printf("\n\n%-40s%5s%20s\n", "Song", "Year", "Playing Time");
	printf("-----------------------------------------------------------------------------------------------\n");
	for (int num = 0; num < 10; num++)
	{
		if (strstr(songList[num].performerName, searchPerformerName) != NULL)
		{
			if (songList[num].playingTime >= searchPlayingTimeForm && songList[num].playingTime <= searchPlayingTimeTo)
			{
				printf("%-40s%5d%19ds\n", songList[num].songName, songList[num].year, songList[num].playingTime);
				totalPlayingTime2 += songList[num].playingTime;
			}
		}
	}
	min2 = totalPlayingTime2 / 60;
	sec2 = totalPlayingTime2 % 60;
	printf("-----------------------------------------------------------------------------------------------\n");
	printf("\tTotal Playing Time = %d seconds ( = %d min %d sec )\n\n\n\n\n", totalPlayingTime2, min2, sec2);
	system("pause");
}