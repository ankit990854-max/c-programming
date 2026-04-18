//  Write a program that accepts a three digit number from user and check
// whether it is palindrome or not?
#include <stdio.h>

int main()
{
    int n, c, sum = 0, r;
    printf("Enter any number");
    scanf("%d", &n);
    c = n;
    {
        while (n > 0)
        {
            r = n % 10;
            sum = r + (sum * 10);
            n = n / 10;
        }
        if (c == sum)
        {
            printf("palindrome number");
        }
        else
            printf("not palindrome number");
    }

    return 0;
}