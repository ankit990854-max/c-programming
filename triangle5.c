// 4. Write a program to calculate area of Triangle ?
#include <stdio.h>

int main()
{
    float base, height, area;

    printf("Enter base of triangle");
    scanf("%f", &base);

    printf("Enter height of triangle");
    scanf("%f", &height);

    area = (base * height) / 2;

    printf("area of triangle is %f", area);

    return 0;
}