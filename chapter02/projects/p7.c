#include <stdio.h>

int main(void) {
    int amount, d20, d10, d5, d1;

    printf("Enter a dollar amount: ");
    scanf("%d", &amount);

    d20 = amount / 20;
    amount = amount % 20;

    d10 = amount / 10;
    amount = amount % 10;

    d5 = amount / 5;
    amount = amount % 5;

    d1 = amount / 1;

    printf("$20 bills: %d\n", d20);
    printf("$10 bills: %d\n", d10);
    printf("$5 bills: %d\n", d5);
    printf("$1 bills: %d\n", d1);

    return 0;
}