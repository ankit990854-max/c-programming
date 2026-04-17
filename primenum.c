// // Check prime number
#include<stdio.h>
int main()
{
    int n, i, prime = 1;
    printf(" 100: ");
    scanf("%d", &n);

    if(n <= 1)
        prime = 0;

    for(i = 2; i <= n/2; i++)
    {
        if(n % i == 0)
        {
            prime = 0;
            break;
        }
    }

    if(prime == 1)
        printf("Prime number");
    else
        printf("Not a prime number");

    return 0;
}

// Range x to y me prime number

#include <stdio.h>
int main()
{
    int x, y, i, j, prime;

    printf("n: ");
    scanf("%d %d", &x, &y);

    for (i = x; i <= y; i++)
    {
        if (i <= 1)
            continue;

        prime = 1;

        for (j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                prime = 0;
                break;
            }
        }
        if (prime == 1)
            printf("%d ", i);
    }

    return 0;
}

// 1 to n prime number ...........

#include<stdio.h>
int main()
{
    int n, i, j, prime;

    printf("10: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i++)
    {
        prime = 1;

        for(j = 2; j <= i/2; j++)
        {
            if(i % j == 0)
            {
                prime = 0;
                break;
            }
        }

        if(prime == 1)
            printf("%d ", i);
    }

    return 0;
}