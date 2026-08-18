#include<stdio.h>

int sum(int n);

int main() {

printf("sum is : %d",sum(5));
    return 0;
}


int sum(int n) {
    if(n==1) {
        return 1;

    }

    int sum_n_minus_1 = sum(n-1); //sum of 1 to n
    int sum_n = sum_n_minus_1 + n;
    return sum_n;
}