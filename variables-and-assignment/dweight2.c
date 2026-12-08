// Name: dweight2.c
// Purpose: Computes the dimensional weight of a box from input provided by the user
// Author: Asrorkhonov Dovudkhon

#include <stdio.h>

int main(void)
{
    int height, length, width, weight, volume;
    printf("Enter the height of box: ");
    scanf("%d", &height);
    printf("Enter the length of box: ");
    scanf("%d", &length);
    printf("Enter the width of box: ");
    scanf("%d", &width);
    volume = height * length * width;
    weight = (volume + 165) / 166;

    printf("Volume (cubic inches): %d\n", volume);
    printf("Dimensional weight (pounds): %d\n", weight);

    return 0;
}
