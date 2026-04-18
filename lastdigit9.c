//9. Write a program that accepts four digit number from user and calculate the sum 
// of first and last digit. 
#include <stdio.h>

int main()
{
    int number, first, last, sum;

    printf("Enter the four digit number");
    scanf("%d", &number);


    last = number % 10;
    first = number / 1000;

    sum = first + last;

    printf("first digit =%d\n", first);
    printf("last digit  =%d\n", last);
    printf("sum = %d\n", sum);

    return 0;
}