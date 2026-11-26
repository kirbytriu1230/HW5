/* 6.19 擲兩顆骰子 36000 次，統計每種點數出現的次數 */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int count[13] = {0}; /* 用 count[2] ~ count[12] */
    int i;
    int die1, die2;

    srand((unsigned)time(NULL));

    for (i = 1; i <= 36000; i++)
    {
        die1 = 1 + rand() % 6;
        die2 = 1 + rand() % 6;
        count[die1 + die2]++;
    }

    printf("%3s%10s\n", "Sum", "Total");
    for (i = 2; i <= 12; i++)
    {
        printf("%3d%10d\n", i, count[i]);
    }

    /* 7 點有 6 種組合，應該接近 36000 / 6 = 6000 次 */
    printf("7 should be about %d\n", 36000 / 6);

    system("pause");
    return 0;
}
