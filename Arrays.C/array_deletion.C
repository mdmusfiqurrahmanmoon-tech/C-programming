#include<stdio.h>

int main() {
    int arr[50]={20,30,40,50,60,70};
    int size= 6;
    int pos= 2;

    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }

    printf("\n");

    for(int i=pos;i<size-1;i++){
        arr[i]=arr[i+1];
    }

    size--;

    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }

    return 0;

}