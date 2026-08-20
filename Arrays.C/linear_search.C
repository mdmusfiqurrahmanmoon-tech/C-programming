#include<stdio.h>

int main(){
    
    int arr[10]={20,30,45,60,70,80,90,99,100,110};
    int size = 10;
    int target = 20;
    int found_value = -1;

    for(int i=0;i<size;i++){
        if(arr[i]==target){
            found_value = i;
            break;
        } 
    }

    if(found_value !=-1){
        printf("The finding value is : %d",arr[found_value]);//problem
    }

    else{
        printf("The value is not found");
    }
    
return 0;
}