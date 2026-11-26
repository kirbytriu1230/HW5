/* 6.33 用遞迴寫二元搜尋 */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#define SIZE 15

int binarySearch(const int b[], int low, int high, int key);

int main(void)
{
    int a[SIZE];
    int i;
    int key;
    int result;

    for (i = 0; i < SIZE; i++)
    {
        a[i] = 2 * i;
    }

    printf("Enter a number between 0 and 28: ");
    scanf("%d", &key);

    result = binarySearch(a, 0, SIZE - 1, key);

    if (result != -1)
    {
        printf("%d found in array element %d\n", key, result);
    }
    else
    {
        printf("%d not found\n", key);
    }

    system("pause");
    return 0;
}

int binarySearch(const int b[], int low, int high, int key)
{
    int middle;

    if (low > high) /* 找不到 */
    {
        return -1;
    }

    middle = (low + high) / 2;

    if (key == b[middle])
    {
        return middle;
    }
    else if (key < b[middle]) /* 找前半部 */
    {
        return binarySearch(b, low, middle - 1, key);
    }
    else /* 找後半部 */
    {
        return binarySearch(b, middle + 1, high, key);
    }
}
