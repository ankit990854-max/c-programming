// 1.Write a program to calculate Factorial of any number.
#include <stdio.h>

int main()
{
    int num, i;
    long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (i = 1; i <= num; i++)
    {
        fact = fact * i;
    }

    printf("Factorial = %lld", fact);

    return 0;
}