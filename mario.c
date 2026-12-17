#include <stdio.h>

int main()
{
    int height;
    printf("Specify the height; it must be at least 1 and no more than 8:");
    scanf("%d", &height);
    if (height < 1 || height > 8)
    {
        printf("Height must be between 1 and 8:");
        scanf("%d", &height);
    }
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < height - i - 1; j++)
        {
            printf(" ");
        }
        for (int k = 0; k < 2 * i + 1; k++)
        {
            printf("#");
        }
        printf("\n");
    }
}