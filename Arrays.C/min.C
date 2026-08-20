#include<stdio.h>
#include<limits.h>

int main() {

    int n;
    printf("Number of array size:");
    scanf("%d",&n);

    int arr[n];
    for(int i=0;i<=n-1;i++){
        printf("\nThe %d array:",i+1);
        scanf("%d",&arr[i]);
    }

    int min = INT_MAX;
    for(int i=0;i<=n-1;i++){
        if(min>arr[i]){
            min=arr[i];
        }
    }
    printf("The minimum number is :%d",min);
 
    return 0;
}
