// #include<stdio.h>
// //এখানে আমাকে দেখাতে হবে ১,২,৪,৮,১৬,৩২,এভাবে ১০ তম বা ২০ তম নাম্বার কত হবে, ,

// int main() {

//     int n;//loop eto bar cholbe 
//     printf("Enter a number:");
//     scanf("%d",&n);

//     int a=1;
//     for(int i=1;i<=n;i++) {
//     printf("%d ",a);

//     a=a*2;
//     }

//     return 0;
// }

#include<stdio.h>

//প্রিন্ট করতে হবে ৩,১২,৪৮, , ,  ১০ তম বা ২০ তম নাম্বার কত হবে তা
 int main() {

    int n;//eto bar loop cholbe
    printf("Enter a number:");
    scanf("%d",&n);

    int a=3;
    for(int i=1;i<=n;i++) {


    printf("%d  ",a);
    a=a*4;

    }
   
    return 0;

 }