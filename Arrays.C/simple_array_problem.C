#include<stdio.h>

int main() {

    int marks[6];

    for(int i=0;i<=5;i++){
    printf("\nRoll: %d\n", i+1);
    scanf("%d",&marks[i]);
    }

    for(int i=0;i<=5;i++){
        if(marks[i]<35){
            printf("\nRoll number:%d",i+1);
        }
    }
return 0;
}