#include <stdio.h>
int main()
{
   int a[20] = {5, 7, 9, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 27, 30};
    int b[20] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20};
    int i;

    int min = a[0];

    for (i = 0; i < 20; i++)
    {
        if (a[i] <min)
            min = a[i];
        if (b[i] < min)
            min = b[i];
    }

    printf("smallest = %d",min);

    return 0;
}