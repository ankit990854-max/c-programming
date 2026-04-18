// 2. Write a program to swap without using third variable ?
#include <stdio.h>

int main()
{

    int a, b;
    printf("enter number");
    scanf("%d %d", &a, &b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("after swaping \n");
    printf("a=%d b=%d \n", a, b);
}
