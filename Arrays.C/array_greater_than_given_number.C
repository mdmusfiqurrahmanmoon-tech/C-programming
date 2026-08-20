#include<stdio.h>

int main(){
    int arr[5]={1,2,3,4,5};
    int given_number=3;
    int count=0;

    for(int i=0;i<=4;i++){
        if(given_number<arr[i]){
            count++;
        }
        
    }
    printf("%d",count);

return 0;
}