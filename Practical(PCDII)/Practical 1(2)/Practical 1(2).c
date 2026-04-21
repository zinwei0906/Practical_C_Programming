#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)

typedef struct
{
	char bookID[20];
	char authorName[20];
	char bookTitle[60];
	char publisher[20];
	int yearOfPublication;
	int quantityInStock;
}BookInventory;

struct Transactions
{
	char transactionCode;
	int quantity;
};

BookInventory book = { "BK-2044","JK Rowling","Harry Potter and the Prinsoner of Azkaban",
"Bloomsbury",1999,25 };

void main()
{
	printf("Book Details :\n"
		"==========\n");
	printf("Book ID               : %-20s\n", book.bookID);
	printf("Author Name           : %-20s\n", book.authorName);
	printf("Book Title            : %-60s\n", book.bookTitle);
	printf("Publisher             : %-20s\n", book.publisher);
	printf("Year of Publication   : %d\n", book.yearOfPublication);
	printf("Quantity on Stock     : %d\n", book.quantityInStock);


	struct Transactions txn;

	printf("\nTransaction Code (S = sold , P = purchased , X = exit) : ");
	rewind(stdin);
	scanf("%c", &txn.transactionCode);
	while (txn.transactionCode != 'X')
	{
		if (txn.transactionCode == 'P')
		{
			printf("Transaction Quantity                                   : ");
			scanf("%d", &txn.quantity);
			printf("\nPurchased : %d copies of \"%s\" by %s\n", txn.quantity, book.bookTitle, book.authorName);
			book.quantityInStock += txn.quantity;
			printf("There are now %d copies in stock.\n", book.quantityInStock);
		}
		else if (txn.transactionCode == 'S')
		{
			printf("Transaction Quantity                                   : ");
			scanf("%d", &txn.quantity);
			printf("\nQuantity Sold : %d copies of \"%s\" by %s\n", txn.quantity, book.bookTitle, book.authorName);
			book.quantityInStock -= txn.quantity;
			printf("There are now %d copies in stock.\n", book.quantityInStock);
		}

		else
		{
			printf("\nInvalid transaction code!!!\n");
		}

		printf("\nTransaction Code (S = sold , P = purchased , X = exit) : ");
		rewind(stdin);
		scanf("%c", &txn.transactionCode);
	}
	printf("Exited - End of Transactions.\n\n\n\n");
	system("pause");

}