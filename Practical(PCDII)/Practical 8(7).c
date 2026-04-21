#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)


void additionQuiz(int level, int*correct, double*score)
{
	int n, x, y;
	int answer;
	int CorrectAnswer;
	n = level * 20;
	srand(time(NULL));
	for (int number = 0; number < 5; number++)
	{
		x = rand() % n + 1;
		y = rand() % n + 1;

		printf("\n%d + %d = ", x, y);
		scanf("%d", &answer);
		CorrectAnswer = x + y;
		if (CorrectAnswer == answer)
		{
			printf("Correct!\n");
			*correct += 1;
		}
		else
		{
			printf("Wrong!\n");
		}
	}
	*score = (double)*correct / 5 * 100;


}
void main()
{
	int level;
	int correct = 0;
	double score;

	printf("Enter the Level > ");
	scanf("%d", &level);
	additionQuiz(level, &correct, &score);
	printf("\n\nYou got %d correct anwer out of 5 question\n", correct);
	printf("Your score  :  %.2f%%\n", score);

	system("pause");
}