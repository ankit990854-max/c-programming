// 3.Write a program to swap using third variable?

#include <stdio.h>
int main()
{
    int a, b, temp;

    printf("enter two number");
    scanf("%d %d", &a, &b);

    temp = a;
    a = b;
    b = temp;

    printf("after swaping \n");
    printf("a=%d,b=%d \n", a, b);

    return 0;
}