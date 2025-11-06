/*
Gabriel Dawn
Reg no:PA/G/28836/25
program to calculate gross income
*/


#include <stdio.h>

int main() {
    float hours, rate, gross_pay, tax, net_pay;
    float overtime_hours, overtime_pay;

    // Input hours worked and hourly rate
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    printf("Enter hourly wage: ");
    scanf("%f", &rate);

    // Calculate gross pay (with overtime)
    if (hours <= 40) {
        gross_pay = hours * rate;
    } else {
        overtime_hours = hours - 40;
        overtime_pay = overtime_hours * rate * 1.5;
        gross_pay = (40 * rate) + overtime_pay;
    }

    // Calculate tax:
    // 15% on first $600, 20% on the rest
    if (gross_pay <= 600)
        tax = gross_pay * 0.15;
    else
        tax = (600 * 0.15) + ((gross_pay - 600) * 0.20);

    // Calculate net pay
    net_pay = gross_pay - tax;

    // Output results
    printf("\n--- PAYSLIP ---\n");
    printf("Gross Pay: $%.2f\n", gross_pay);
    printf("Taxes:     $%.2f\n", tax);
    printf("Net Pay:   $%.2f\n", net_pay);

    return 0;
}