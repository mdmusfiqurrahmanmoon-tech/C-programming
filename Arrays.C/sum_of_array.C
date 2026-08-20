#include<stdio.h>

int main() {
    int arr[5];
    int sum=0;
    for(int i=0;i<=4;i++){
        printf("Enter the array value %d: ",i+1);
        scanf("%d",&arr[i]);

        
        sum = sum+arr[i];
    }

    printf("Total sum:%d",sum);

    return 0;
}