#include<stdio.h>
#include<math.h>
//Write a C program using switch statement to check whether a given number is odd or even.
int main() {

    int x;
    printf("enter number:");
    scanf("%d",&x);

    switch (x % 2==0) {
        case 0 : printf("Even Number");
                 break;
        case 1 : printf("Odd Number"); 
                 break;      
    }

return 0;

}