// 5. Write a program to calculate area of Circle?
#include <stdio.h>
#define PI 3.14

int main()
{
    float radius, area;
    printf("Enter the radius of the circle\n");
    scanf("%f", &radius);

    area = PI * radius * radius;

    printf("area of the circle is %f", area);

    return 0;
}