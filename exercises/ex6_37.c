/* 6.37 用遞迴找陣列最大值 */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

int recursiveMaximum(const int a[], int size);

int main(void)
{
    int a[SIZE] = {26, 5, 81, 7, 63, 12, 45, 90, 3, 58};

    printf("The largest element is %d\n", recursiveMaximum(a, SIZE));

    system("pause");
    return 0;
}

int recursiveMaximum(const int a[], int size)
{
    int max;

    if (size == 1) /* 只剩一個就是它 */
    {
        return a[0];
    }

    max = recursiveMaximum(a, size - 1); /* 前面 size-1 個的最大值 */

    if (a[size - 1] > max)
    {
        return a[size - 1];
    }
    else
    {
        return max;
    }
}
