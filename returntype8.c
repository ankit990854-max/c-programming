// 10. Write a program to calculate factorial using function with return type
// and argument?
#include <stdio.h>
long long factorial(int n);

int main()
{
    int num;
    long long result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = factorial(num); 

    printf("Factorial = %lld", result);

    return 0;
}
long long factorial(int n)
{
    int i;
    long long fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}