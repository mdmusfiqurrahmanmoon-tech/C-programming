#include<stdio.h>

void printTable(int n);//function prototype

int main() {
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    printTable(n);//argument/actual parameter

    return 0;
}

void printTable(int n) {//formal parameter
    for(int i=1;i<=10;i++) {
        printf("%d\n",i*n);
    }
}