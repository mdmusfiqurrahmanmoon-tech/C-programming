#include<stdio.h>

//Write a C program using ternary operator to find the largest number between two numbers

int main() {

    int a =10 ,b = 20;
    int max;

    max= a>b? a:b;  /* if (a > b) {
        max = a;     
    } else {
        max = b;  
    }*/

    printf("Biggest number:%d",max);

    return 0;
}