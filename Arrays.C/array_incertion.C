#include<stdio.h>
//right shift
int main() {
    int arr[100] = {10, 20, 30, 40, 50}; 
    int size = 5;                        
    int new_element = 25;                    
    int pos = 2;                       

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    for (int i = size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = new_element;
    size++;

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

//jodi serial maintain na kore chai incertion
#include<stdio.h>

int main(){
    int arr[50]={10,40,50,30};
    int size=4;
    int pos=3;
    int new_element= 15;

    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    
printf("\n");

    arr[size]=arr[pos-1];
    arr[pos-1]= new_element;
    size++;

    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }


    return 0;
}