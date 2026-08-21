#include<stdio.h>
#include<math.h>

//cheak a number positive/negetive and even or odd.

int main () {

    int number;
    printf("enter number:");
    scanf("%d",&number);

    if(number >= 0) {
        printf("Positve \n"); 
        if(number % 2 ==0) {
            printf("even \n");
        } else {
            printf("Odd");
        }
    } else {
        printf("Negative \n");
    }
    return 0;
}
