#include<stdio.h>

/* “Write a C program to input age and display ‘Adult’ if age is 18 or above, otherwise display ‘Not Adult’ using ternary operator.” */

int main() {

    int age;
    printf("enter number:");
    scanf("%d",&age);

    age>=18 ? printf("Adult"): printf("Not Adult");


    return 0;


}