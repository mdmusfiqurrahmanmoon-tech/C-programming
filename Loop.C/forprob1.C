#include<stdio.h>
//Write a C program to find the sum of all numbers from 5 to 50."
int main() {
    int sum =0;
    for( int i =5; i<=50; i++) {
        sum +=i;

    }

    printf("sum is %d", sum);

    return 0;
}