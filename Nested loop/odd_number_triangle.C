// #include<stdio.h>

// int main() {

//     int n; 
//     printf("Enter number:");
//     scanf("%d",&n);

//     for(int i=1;i<=2*n-1;i=i+2) {

//         printf("%d ",i);
//     }

//     return 0;

// }


// #include<stdio.h>

// int main() {

//     int n; 
//     printf("Enter number:");
//     scanf("%d",&n);

//     int a=1;

//     for(int i=1;i<=n;i++) {

//         for(int j=1;j<=n;j++) {

//         printf("%d ",a);
//         a=a+2;

//         }

//     printf("\n");
  
//     }
  
//     return 0;

// }



#include<stdio.h>

int main() {

    int n; 
    printf("Enter number:");
    scanf("%d",&n);

   
    for(int i=1;i<=n;i++) {

        int a=1;

        for(int j=1;j<=n;j++) {

        printf("%d ",a);
        a=a+2;

        }

    printf("\n");
  
    }
  
    return 0;

}