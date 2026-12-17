#include <stdio.h>

int main()
{
    int cent25 = 25;
    int cent10 = 10;
    int cent5 = 5;
    int cent1 = 1;
    int change;
    int coins = 0;
    printf("How many cents should I give?:");
    scanf("%d", &change);
    if (change < 0)
    {
        printf("Change must be a non-negative integer.\n");
        return 1;
    }
    for (; change > 0; coins++)
    {
        if (change >= cent25)
        {
            change -= cent25;
        }
        else if (change >= cent10)
        {
            change -= cent10;
        }
        else if (change >= cent5)
        {
            change -= cent5;
        }
        else if (change >= cent1)
        {
            change -= cent1;
        }
    }
    printf("Coins needed: %d\n", coins);
}