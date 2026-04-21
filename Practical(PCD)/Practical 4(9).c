#include <stdio.h>
#include <stdlib.h>
#pragma warning (disable : 4996)
#define KEYBOARD 35.50
#define MOUSE 12.90
#define MONITOR 600.00
#define PRINTER 168.00
#define SPEAKER 120.00
#define TAX_RATE 8.25
void main()
{
	int unit1, unit2, unit3, unit4, unit5;
	float price1, price2, price3, price4, price5;
	float subtotal, taxamount, totalamount;
	//input
	printf("Enter number of item sold : \n");
	printf("Keyboard > ");
	scanf("%d", &unit1);
	printf("Mouse    > ");
	scanf("%d", &unit2);
	printf("Monitor  > ");
	scanf("%d",&unit3);
	printf("Printer  > ");
	scanf("%d", &unit4);
	printf("Speaker  > ");
	scanf("%d", &unit5);

	price1 = unit1 * KEYBOARD;
	price2 = unit2 * MOUSE;
	price3 = unit3 * MONITOR;
	price4 = unit4 * PRINTER;
	price5 = unit5 * SPEAKER;
	subtotal = price1 + price2 + price3 + price4 + price5;
	taxamount = (subtotal * TAX_RATE) / 100;
	totalamount = subtotal + taxamount;
	//output
	printf("\n%-6s%-14s%-13s%11s\n","QTY","DESCRIPTION","UNIT PRICE","TOTAL PRICE");
	printf("%-6s%-14s%10s%14s\n","---","-----------","----------","-----------");
	printf("%-6d%-14s%10s%14.2f\n", unit1,"KEYBOARD","35.50",price1);
	printf("%-6d%-14s%10s%14.2f\n", unit2, "MOUSE", "12.90", price2);
	printf("%-6d%-14s%10s%14.2f\n", unit3, "MONITOR", "600.00", price3);
	printf("%-6d%-14s%10s%14.2f\n", unit4, "PRINTER", "168.00", price4);
	printf("%-6d%-14s%10s%14.2f\n", unit5, "SPEAKER", "120.00", price5);
	printf("%44s\n", "-----------");
	printf("%28s%16.2f\n", "SUBTOTAL", subtotal);
	printf("%31s%13.2f\n", "TAX (8.25%)", taxamount);
	printf("%25s%19.2f\n", "TOTAL", totalamount);

	system("pause");
}