#include<stdio.h>

int main() {

    int n;//eto bar cholbe
    printf("Enter a number:");
    scanf("%d",&n);

    float a= 100;
    for(int i=1;i<=n;i++) {

        printf("%.1f ",a);
        a= a/2;
    }

    return 0;

}