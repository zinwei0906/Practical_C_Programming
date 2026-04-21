#include <stdio.h>
#include <math.h>
#pragma warning (disable : 4996)
void main()
{
	double x1, x2, y1, y2;
	double distance;
	//input
	printf("Enter the Cartesian coordinates of first points  > ");
	scanf("%lf%lf", &x1,&y1);
	printf("Enter the Cartesian coordinates of second points > ");
	scanf("%lf%lf", &x2,&y2);
	//process
	distance = sqrt(pow(x1 - x2,2)+pow(y1 - y2,2));
	//output
	printf("\nThe distance between them is %.4lf\n", distance);
	system("pause");
}