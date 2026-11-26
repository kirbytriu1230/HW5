/* 6.36 用遞迴把字串倒著印出來 */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void stringReverse(const char s[]);

int main(void)
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    stringReverse(str);
    printf("\n");

    system("pause");
    return 0;
}

void stringReverse(const char s[])
{
    if (s[0] == '\0') /* 遇到字串結尾就停 */
    {
        return;
    }

    stringReverse(&s[1]); /* 先印後面的 */
    printf("%c", s[0]);   /* 再印自己 */
}
