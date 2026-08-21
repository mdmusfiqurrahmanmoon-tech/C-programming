#include<stdio.h>
#include<math.h>

//Using ternary operator, write a program to determine if a number is even or odd.

int main() {

    int x;
    printf("enter number:");
    scanf("%d",&x);

    x % 2 == 0 ? printf("even") : printf("odd");

    return 0;
}