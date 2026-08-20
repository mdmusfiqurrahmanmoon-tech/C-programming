// #include<stdio.h>

// int main() {
//     int arr[7]={1,4,20,44,12,23,8};
//     int max=arr[0];

//     for(int i=1;i<7;i++){
//         if(max<arr[i]){
//             max=arr[i];
//         }
//     }
//     printf("%d",max);

//     return 0;
// }


#include<stdio.h>
#include<limits.h>

int main() {

    int arr[5];
    for(int i=0;i<=4;i++){
        printf("\nThe number %d:",i+1);
        scanf("%d",&arr[i]);
    }

    int max= INT_MIN;
    for(int i=0;i<=4;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    printf("%d",max);

    return 0;
}
