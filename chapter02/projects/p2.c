#include <stdio.h>

int main(void) {
    int r = 10;
    float PI = 3.14;
    float V = (4.0f / 3.0f) * PI * r * r * r;

    printf("Sphere Volume: %.3f\n", V);

    return 0;
}