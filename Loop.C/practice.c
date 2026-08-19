// #include<stdio.h>

//  int main() {

//     int n;
//     printf("Enter a number:");
//     scanf("%d",&n);

//     int reverse =0;

//     while(n>0) {

//         reverse= reverse*10;
//         reverse=reverse+(n%10);
//         n=n/10;
//     }

//     printf("The reverse number is :%d",reverse);

//     return 0;
//  }


// #include<stdio.h>

// int main() {

//     int n;
//     printf("Enter a number:");
//     scanf("%d",&n);

//     int sum=0;

//     for(int i =1;i<=n;i++) {

//         sum=sum+i;
//     }

//     printf("The sum is :%d",sum);

//     return 0;
// }


// #include<stdio.h>

// int main() {

//     int n;
//     printf("Enter a number:");
//     scanf("%d",&n);

//     int fact=1;

//     for(int i=1;i<=n;i++) {

//         fact=fact*i;
//     }

//     printf("The factorial of %d is :%d",n ,fact);

//     return 0;
// }



// #include<stdio.h>

// int main() {

//     int n;
//     printf("Enter a number:");
//     scanf("%d",&n);

//     int count=0;

//     while(n>0) {

//         n=n/10;
//         count++;
//     }

//     printf("The number of digit are %d",count);

//     return 0;

// }



// #include<stdio.h>

// int main() {

//     int n;
//     printf("Enter a number:");
//     scanf("%d",&n);

//     int a=0;

//     for(int i=2; i<+n-1;i++) {
//         if(n%i==0) {

//             a=1;
//             break;
//         }
//     }

//     if(a==0) {
//         printf("The number is prime number");
//     }

//     else {
//         printf("The number is composite number");

//     }

//     return 0;
// }


#include<stdio.h>

int main() {

    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    for(int i = 1; i<=n ;i++) {

        for(int j=1;j<=n+1-i;j++) {

            printf("%d",j);
        }

        printf("\n");
    }

    return 0;
}