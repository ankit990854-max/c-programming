//Write a program to calculate temperature conversion from Celsius to farenheite

#include<stdio.h>

int main(){
    float celsius,farenheite;

    printf(" Enter temprature in celcius");
    scanf("%f", &celsius);

    farenheite = (9.0/5.0) * celsius +32;
    
    printf("temprature in farenheite = %.2f\n", farenheite);
    return 0;

}