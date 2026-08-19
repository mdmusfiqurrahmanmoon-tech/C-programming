#include<stdio.h>
//Write a program to display a multiplication table from 10 down to 1 using a for loop."
int main() {
    int n;
    printf("enter number : ");
    scanf("%d", &n);
     
    for( int i=10; i>=1; i--) {
       printf("%d\n", n*i);
    }
return 0;
}