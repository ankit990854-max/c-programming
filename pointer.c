// Pointer is special data type of variable which can hold/save/store the address of another variable 
// The biggest advantage pointer which it can access the variable beyond the limitation of stack frame.
#include <stdio.h>
int add (int b, int c);
void main()
{
    int b,c,d;
    printf("Enter the value of b,c");
    scanf("%d%d",&b,&c );
    int(*ptr) (int,int);
    ptr = add;
    d=ptr(b,c);
    printf("add = %d/n",d);
}
  int add (int b, int c)
{
    return b+c;
}

