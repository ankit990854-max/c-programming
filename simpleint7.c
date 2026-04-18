// 6. Write a program to calculate Simple Interest ?
#include <stdio.h>

int main()
{
    float p, r, t, si;

    printf("Enter principal values");
    scanf("%f", &p);

    printf("Enter rate of intrest");
    scanf("%f", &r);

    printf("Enter tenure");

    scanf("%f", &t);

    si = p * r * t / 100;

    printf("simple intrest is%.2f", si);

    printf("\ntotal amount is %.2f", p + si);
}