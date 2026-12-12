#include <stdio.h>

int main(void) {
    float amount, interest_rate, monthly_payment, monthly_interest;

    printf("Enter amount of loan: ");
    scanf("%f", &amount);

    printf("Enter interest rate: ");
    scanf("%f", &interest_rate);

    printf("Enter monthly payment: ");
    scanf("%f", &monthly_payment);

    monthly_interest = interest_rate / 100.0 / 12.0;

    amount = amount + amount * monthly_interest - monthly_payment;
    printf("Balance remaining after first payment: %.2f\n", amount);

    amount = amount + amount * monthly_interest - monthly_payment;
    printf("Balance remaining after second payment: %.2f\n", amount);

    amount = amount + amount * monthly_interest - monthly_payment;
    printf("Balance remaining after third payment: %.2f\n", amount);

    return 0;
}