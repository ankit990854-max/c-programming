// 7. Write a program to calculate sum of first 10 even numbers?
#include <stdio.h>

int main()
{
    int i, sum = 0;

    for (i = 1; i <= 10; i++)
    {
        sum = sum + (2 * i);
    }

    printf("Sum of first 10 even numbers = %d", sum);

    return 0;
}