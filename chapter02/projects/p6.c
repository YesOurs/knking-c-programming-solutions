#include <stdio.h>

int main(void) {
    int x;

    printf("Enter x: ");
    scanf("%d", &x);

    int polynom = ((((3*x + 2)*x - 5)*x - 1)*x + 7)*x - 6;

    printf("Result: %d\n", polynom);

    return 0;
}