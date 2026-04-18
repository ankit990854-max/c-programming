// 5. Write a program to calculate sum of series (1/1+1/2+1/3+1/4+.....).

#include <stdio.h>

int main()
{
    int n, i;
    float sum = 0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum = sum + (1.0 / i);
    }

    printf("Sum of series = %f", sum);

    return 0;
}