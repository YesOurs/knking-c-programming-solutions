#include <stdio.h>

int main (void)
{
int volume, height = 10, length = 10, width = 10;

volume = height * length * width;

printf("Volume (cubic inches): %d\n", volume);
printf("Dimensional weight (pounds): %d\n", (volume + 165) / 166);

return 0;
}