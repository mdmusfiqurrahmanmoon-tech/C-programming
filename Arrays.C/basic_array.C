#include<stdio.h>
 int main () {

    // int arr [5] ={2,4,6,8,1};  /* ৫ সাইজের একটি এরে ক্রিয়েট হয়েছ এবং ৫ টা ডিব্বা ক্রিয়েট হয়েছে ডিক্লেয়ারেশন + ইনিশিলাইজেশন*/

    // arr[4]=100;//update{2,4,6,8,100}
    // arr[1]=1;//{2,1,6,8,100}

    // printf("%d",arr[4]);

    //array declare korar 2nd way

    // int arr[5];
    // arr[0]=1;
    // arr[1]=3;
    // arr[2]=4;
    // arr[3]=10;
    // arr[4]=2;

    // printf("%d",arr[0]);

    //onno  data type diye arry declare

    // float a[3]={1.2,3.4,5.7};
    // printf("%f",a[2]);

    // char arr[4]={'a','n','K','%'};
    // printf("%c",arr[2]);

    //taking input
 
    // int arr[4];
    // printf("Enter first element:");
    // scanf("%d",&arr[0]);

    // printf("Enter second element:");
    // scanf("%d",&arr[1]);

    // printf("Enter 3rd element:");
    // scanf("%d",&arr[2]);

    // printf("Enter 4th element:");
    // scanf("%d",&arr[3]);


    // printf("%d",arr[2]);

//another way
    // int arr [5] ={2,4,6,8,1};

    // for(int i=0;i<=4;i++) {

    //     printf("%d ",arr[i]);
    // }


    int arr [5];

    for(int i=0;i<=4;i++) {
        printf("Enter element no %d\n",i);
        scanf("%d",&arr[i]);
    }

    printf("%d ",arr[1]);

       



    

    

    return 0;
 }

















