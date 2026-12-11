#include <stdio.h>

int main(void) {
    int r;
    float PI = 3.14;

    printf("Enter the radius of the circle: ");
    scanf("%d", &r);

    float V = (4.0f / 3.0f) * PI * r * r * r;

    printf("Sphere Volume: %.3f\n", V);

    return 0;
}