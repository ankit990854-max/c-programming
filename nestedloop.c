#include<stdio.h>
int main()
{
    for(int j=0; j<5; j++)
    {
        for(int ankit=0; ankit<j; ankit++)
        {
            printf("   ");
        }
        for(int i=j; i<5; i++)
        {
            printf(" ⁜ ");
        }
        printf("\n"); //right side 90 degree code.
    }
}

#include<stdio.h>
int main()
{
    int rows = 3;

    for(int i=1; i<=rows; i++)
    {
        for(int space=1; space<=rows-i; space++)
        {
            printf("   ");
        }

        for(int j=1; j<=2*i-1; j++)
        {
            printf("  ");
        }

        printf("\n");
    }
}