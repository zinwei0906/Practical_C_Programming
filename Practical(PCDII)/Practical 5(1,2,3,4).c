#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#pragma warning (disable : 4996)
SYSTEMTIME t;
typedef struct
{
	char productCode[5];
	int expiryYear;
	char country[25];
}Product;
Product prod;
Product p[20];
Product product[50];
void AddProducts()
{
	char YesOrNo;
	FILE * file1;
	file1 = fopen("product.dat", "ab");
	if (file1 == NULL)
	{
		printf("Error");
		exit(-1);
	}
	printf("Added the records (YES=Y/NO=N) >");
	rewind(stdin);
	scanf("%c", &YesOrNo);
	for (int number = 0; number < 8 && (YesOrNo != 'N'&&YesOrNo != 'n'); number++)
	{
		printf("Product Code : ");
		rewind(stdin);
		scanf("%[^\n]", &prod.productCode);
		printf("Expiry Year  : ");
		scanf("%d", &prod.expiryYear);
		printf("Country      : ");
		rewind(stdin);
		scanf("%[^\n]", &prod.country);
		fwrite(&prod, sizeof(Product), 1, file1);
		printf("\nContinue to added the records (YES=Y/NO=N) >");
		rewind(stdin);
		scanf("%c", &YesOrNo);
	}
	fclose(file1);
}
void DisplayProduct()
{
	int productList = 0;
	printf("==============================================================\n");
	GetLocalTime(&t);
	printf("  Product Detail - as at %d-%d-%d  %d:%d\n\n", t.wDay, t.wMonth, t.wYear,t.wHour,t.wMinute);
	FILE *file2;
	file2 = fopen("product.dat", "rb");
	if (file2 == NULL)
	{
		printf("Error");
		exit(-1);
	}
	printf("  %-20s%-20s%-40s\n", "Product Code", "Expiry Year", "Country");
	printf("  %-20s%-20s%-40s\n", "============", "===========", "=======");
	while (fread(&prod, sizeof(Product), 1, file2))
	{
		printf("  %-20s%-20d%-40s\n", prod.productCode, prod.expiryYear, prod.country);
		productList++;
	}
	printf("\n\t\t< %d product listed >\n", productList);
	printf("==============================================================\n");
	fclose(file2);
}
void ModifyProduct()
{
	int pCount = 0;
	char modifyYesOrNo, modifyYes, modifyEorC;
	char modifyProductCode[5];
	int modifyExpiryYear;
	char modifyCountry[25];
	int missingRecords = 0;
	int totalModify = 0;
	FILE *file3;
	FILE *file4;
	file3 = fopen("product.dat", "rb");
	if (file3 == NULL)
	{
		printf("Error");
		exit(-1);
	}
	for (int num = 0; fread(&p[num], sizeof(Product), 1, file3); num++)
	{
		pCount++;
	}
	fclose(file3);

	printf("Are You Sure Want To Modify The Product ?(YES=Y/NO=N) > ");
	rewind(stdin);
	scanf("%c", &modifyYesOrNo);
	while (modifyYesOrNo == 'Y'||modifyYesOrNo == 'y')
	{
		printf("\nPlease Enter the Product Code to modify > ");
		rewind(stdin);
		scanf("%s", &modifyProductCode);
		for (int num = 0; num < pCount; num++)
		{
			if (strcmp(p[num].productCode, modifyProductCode)==NULL)
			{
				printf("\n===============================\n");
				printf("Before Modify The Record!!!\n");
				printf("Product Code : %s\n", p[num].productCode);
				printf("Expiry Year  : %d\n", p[num].expiryYear);
				printf("Country      : %s\n", p[num].country);
				printf("===============================\n\n");
				printf("\nDo You Want To Modify ? (Expiry Year = E / Country =C) ");
				rewind(stdin);
				scanf("%c", &modifyEorC);
				while (modifyEorC != 'E'&&modifyEorC != 'e'&&modifyEorC != 'C'&&modifyEorC != 'c')
				{
					printf("\nInvalid\n");
					printf("Please Try Again\n");
					printf("\nDo You Want To Modify ? (Expiry Year = E / Country =C) ");
					rewind(stdin);
					scanf("%c", &modifyEorC);
				}
				if (modifyEorC == 'E' || modifyEorC == 'e')
				{
					printf("Enter the New Expiry Year Records > ");
					scanf("%d", &modifyExpiryYear);
					printf("Sure To Modify (Y=yes) > ");
					rewind(stdin);
					scanf("%c", &modifyYes);
					if (modifyYes == 'Y' || modifyYes == 'y')
					{
						p[num].expiryYear = modifyExpiryYear;
						totalModify++;
					}
					printf("\nDo You Want To Modify Country ? (Yes=Y) > ");
					rewind(stdin);
					scanf("%c", &modifyYes);
					if (modifyYes == 'Y' || modifyYes == 'y')
					{
						printf("Enter the New Country Record > ");
						rewind(stdin);
						scanf("%s", &modifyCountry);
						printf("Sure To Modify (Y=yes) > ");
						rewind(stdin);
						scanf("%c", &modifyYes);
						if (modifyYes == 'Y' || modifyYes == 'y')
						{
							strcpy(p[num].country, modifyCountry);
							totalModify++;
						}
					}
				}
				else if (modifyEorC == 'C' || modifyEorC == 'c')
				{
					printf("Enter the New Country Record > ");
					rewind(stdin);
					scanf("%s", &modifyCountry);
					printf("Sure To Modify (Y=yes) > ");
					rewind(stdin);
					scanf("%c", &modifyYes);
					if (modifyYes == 'Y' || modifyYes == 'y')
					{
						strcpy(p[num].country, modifyCountry);
						totalModify++;
					}
					printf("\nDo You Want To Modify Expiry Year ? (Yes=Y)>");
					rewind(stdin);
					scanf("%c", &modifyYes);
					if (modifyYes == 'Y' || modifyYes == 'y')
					{
						printf("Enter the New Expiry Year Records > ");
						scanf("%d", &modifyExpiryYear);
						printf("Sure To Modify (Y=yes) > ");
						rewind(stdin);
						scanf("%c", &modifyYes);
						if (modifyYes == 'Y' || modifyYes == 'y')
						{
							p[num].expiryYear = modifyExpiryYear;
							totalModify++;
						}
					}
				}
				printf("\n===============================\n");
				printf("After Modify The Record!!!\n");
				printf("Product Code : %s\n", p[num].productCode);
				printf("Expiry Year  : %d\n", p[num].expiryYear);
				printf("Country      : %s\n", p[num].country);
				printf("===============================\n\n");
				missingRecords = 1;
			}
		}
		if (missingRecords == 0)
		{
			printf("\n\nThe Record Not Exits!!!\n\n");
		}
		printf("\nContinue To Modify The Product ?(YES=Y/NO=N) > ");
		rewind(stdin);
		scanf("%c", &modifyYesOrNo);
	}
	printf("\n\nTotal number of records modified is %d!!!\n", totalModify);
	
	file4 = fopen("product.dat", "wb");
	if (file4 == NULL)
	{
		printf("Error");
		exit(-1);
	}

	for (int num = 0; num < pCount; num++)
	{
		fwrite(&p[num], sizeof(Product), 1, file4);
	}
	fclose(file4);
}
void DeleteProduct()
{
	int errorMessage = 1;
	int deleteExpiryYear;
	char confirmDelete;
	int productCount = 0;
	int number;
	printf("\n==============\n");
	printf("Delete Product\n");
	printf("==============\n\n");
	printf("Please enter the expiry year to delete the product > ");
	scanf("%d", &deleteExpiryYear);
	FILE *file5;
	file5 = fopen("product.dat", "rb");
	if (file5 == NULL)
	{
		printf("Error");
		exit(-1);
	}
	printf("\n  %-20s%-20s%-40s\n", "Product Code", "Expiry Year", "Country");
	printf("  %-20s%-20s%-40s\n", "============", "===========", "=======");
	for (int num = 0; fread(&product[num], sizeof(Product), 1, file5); num++)
	{
		productCount++;
		if (deleteExpiryYear == product[num].expiryYear)
		{
			printf("  %-20s%-20d%-40s\n", product[num].productCode, product[num].expiryYear, product[num].country);
			errorMessage = 0;
		}
	}
	fclose(file5);
	file5 = fopen("product.dat", "rb");
	if (errorMessage == 1)
	{
		printf("Invalid Expiry Year!!!\n\n");
	}
	else
	{
		printf("\n\nAre you sure to delete the records ? (YES=Y/NO=N) > ");
		rewind(stdin);
		scanf("%c", &confirmDelete);
		if (confirmDelete == 'y' || confirmDelete == 'Y')
		{
			for (int num = 0; num < productCount; num++)
			{
				if (product[num].expiryYear == deleteExpiryYear)
				{
					for (int i = num; i < productCount; i++)
					{
						product[i] = product[i + 1];
					}
					productCount--;
				}
			}
		}
	}
	fclose(file5);
	FILE*file6;
	file6 = fopen("product.dat", "wb");
	if (file6 == NULL)
	{
		printf("Error");
		exit(-1);
	}
	for (int num = 0; num < productCount; num++)
	{
		fwrite(&product[num], sizeof(Product), 1, file6);
	}
	fclose(file6);
}
void main()
{
	int choice;
	printf("  PRODUCT MENU : \n");
	printf("  --------------\n");
	printf("  1.Add Product\n");
	printf("  2.Display Product\n");
	printf("  3.Modify Player\n");
	printf("  4.Delete Player\n");
	printf("  5.Exit\n\n");
	printf("\n  Enter your choice > ");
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
			printf("\n");
			AddProducts();
			break;
		}
		case 2:
		{
			printf("\n");
			DisplayProduct();
			break;
		}
		case 3:
		{
			printf("\n");
			ModifyProduct();
			break;
		}
		case 4:
		{
			printf("\n");
			DeleteProduct();
			break;
		}
		}
		printf("\n  Enter your choice > ");
		scanf("%d", &choice);
	}
	printf("\n\n  See you again !!!!\n\n\n");
	system("pause");
}