#include <stdio.h>
#include <string.h>

struct student
{
    int roll;
    char name[10];
};
int main()
{
    {
        struct student s1, s2, s3;
        s1.roll;
        s2.roll;
        s3.roll;

        strcpy(s1.name, "Ankit");
        strcpy(s2.name, "sachin");
        strcpy(s3.name, "muskan");

        printf("Enter roll number");
        scanf("\n Roll no %d, &s1.roll");

        printf("Enter your name");
        scanf("\n name is %s, &s1.name");

        printf("Enter roll number");
        scanf("\n Roll no %d, &s2.roll");

        printf("Enter your name");
        scanf("\n name is %s, &s2.name");

        printf("Enter roll number");
        scanf("\n Roll no %d, &s3.roll");

        printf("Enter your name");
        scanf("\n name is %s, &s3.name");

        return 0;
    };
};
