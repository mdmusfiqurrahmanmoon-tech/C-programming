#include<stdio.h>

/*এই প্রশ্নটা হলো ১,৩,৫,৭,৯, , , , , , , ,n অর্থাৎ আমাকে এভাবে দিয়ে বলবে যে ১০ তম বা ২০ তম বা ১০০ তম নাম্বার টা কি হবে {তার সূত্র টা হচ্ছে 2n-1}*/
int main() {

    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    for(int i=1;i<=2*n-1;i=i+2) {

        printf("%d\n",i);
    }

    return 0;
}

// #include<stdio.h>
// //Apwithout math

// int main() {
//     int n;
//     printf("Enter a number:");
//     scanf("%d",&n);
// int a=1;
//     for(int i=1;i<=n;i++) {

//         printf("%d ",a);
//         a=a+2;
//     }
//     return 0;
// }

// #include<stdio.h>

// /*এই প্রশ্ন টা হইলো ৪,৭,১০,১৩,১৬, , , , n অর্থাৎ আমাকে এভাবে দিয়ে বলবে যে ২০ তম বা ১০ তম সংখ্যা কি হবে ত্তার সূত্র টা হবে {3n+1}*/

// int main() {
//     int n;//eto bar loop cholbe
//     printf("Enter a number:");
//     scanf("%d",&n);

//     for(int i =1; i<=3*n+1;i=i+3) {

//         printf("%d  ",i);
//     }

// return 0;
// }


// #include<stdio.h>
// //APwithout maths
// int main() {

//     int n;//etobar loop cholbe
//     printf("Enter a number:");
//     scanf("%d",&n);

//     int a=4;
//     for(int i=1; i<=n;i++) {

//         printf("%d  ",a);
//         a=a+3;
//     }
// return 0;
// }