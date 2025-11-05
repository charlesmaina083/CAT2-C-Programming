/*
NAME: Charles Maina Kangethe.
REG NO: CT100/G/26178/25
DETAILS:A C program for total calculation of gross pay, the taxes, and the net pay.
*/

#include<stdio.h>//pre processor directives
//main function
int main() {
	float Wage, Hours;
	float NetPay, GrossPay, Taxes;
	//prompt user to input hours worked in a week and the hourly wage
	printf("Enter the hours worked in a week: ");
	scanf("%f", &Hours);
	
	printf("Enter the hourly wage: $");
	scanf("%f", &Wage);
	//calculate the gross pay in overtime
	if (Hours <=40) {
		GrossPay = Hours * Wage;
	} 
	else
	{
		GrossPay = 40 * Wage + (Hours - 40) * Wage * 1.5;
	}
	//total taxes calculations
	if (GrossPay <= 600.0) {
		Taxes = 0.15 * GrossPay;
	}
	else
	{
		Taxes = 0.15 * 600.0 + 0.20 * (GrossPay - 600.0);
	}
	//NetPay calculation
	NetPay = GrossPay - Taxes;
	
	//output
	printf("\nGross pay: %.2f\n", GrossPay);
	printf("Taxes: $%.2f\n", Taxes);S
	printf("Net pay: $%.2f\n", NetPay);
	
	return 0;
}