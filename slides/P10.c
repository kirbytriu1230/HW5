/* P10 call by address */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void cubeByReference(int *nPtr);

int main(void)
{
    int number = 5;
    printf("The original value of number is %d", number);

    cubeByReference(&number);

    printf("\nThe new value of number is %d\n", number);
    system("pause");
    return 0;
}

void cubeByReference(int *nPtr)
{
    *nPtr = *nPtr * *nPtr * *nPtr;
}
