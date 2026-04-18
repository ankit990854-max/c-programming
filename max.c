#include <stdio.h>
int main()
{
    int a[20] = {5, 7, 9, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 27, 30};
    int b[20] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20};
    int i;

    int max = a[0];

    for (i = 0; i < 20; i++)
    {
        if (a[i] > max)
            max = a[i];
        if (b[i] > max)
            max = b[i];
    }

    printf("largest = %d", max);

    return 0;
}

// #include  <stdio.h>

// int main(){
//     int age;
//     printf("emter age");
//     scanf("%d",&age);
//     printf("age is %d", age);
//     return 0;

// }

// #include <stdio.h> ldhkhldkh

// int main(){
//     int a,b;
//     printf("enter a");
//     scanf("%d",&a);

//      printf("enter b");
//      scanf("%d",&b);

//      int sum=a+b;
//      printf("sum is %d", sum);
//      return 0;

// }
//area of square

#include <stdio.h>
 
int main(){
   float radius;
   printf("enter radius");
   scanf("%f",&radius);

   printf("area is %f",3.14* radius * radius);
   return 0;
   

}