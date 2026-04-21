#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

void printArray(char arrName[], int arr[], int size)
{
	printf("\n%s\n", arrName);
	for (int number = 0; number < size; number++)
	{
		printf("%d  ", arr[number]);
	}
	printf("\n\n");
}

int totalArray(const int arr[], int size)
{
	int sum = 0;
	for (int number = 0; number < size; number++)
	{
		sum += arr[number];
	}
	return sum;
}


void getArray(int *arr[], int size)
{
	int num = 1;
	for (int number = 0; number < size; number++)
	{
		printf("Enter the element of arr %d > ", num);
		scanf("%d", &arr[number]);
		num++;
	}

}

void main()
{
	int arr[] = { 1,2,3,4,5 };

	int myArray[10];

	printArray("Array", arr, 5);

	printf("\nArray Total = %d\n", totalArray(arr, 5));

	getArray(&myArray, 10);

	printf("\nArray Total = %d \n", totalArray(myArray, 10));

	system("pause");
}