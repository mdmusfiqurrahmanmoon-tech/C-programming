#include<stdio.h>

int main(){
    int arr[5]={2,4,6,8,10};

    for(int i=0;i<=4;i++){
        if(i%2!=0){
            arr[i]=arr[i]*2;
        }
        else{
            arr[i]=arr[i]+10;
        }
        for(int i=0;i<=4;i++);
        printf("%d ",arr[i]);
    }
    
    return 0;
}
