// #include<stdio.h>
// int main() {
//     int n;
//     printf("Enter a number:");
//     scanf("%d",&n);

//     int sum=0;
//     int ld=0;
//     int count=0;

//     while(n!=0) {
//         ld=n%10;
//         if(ld%2==0) {
//             sum=sum+ld;
//             count ++;
//         }
//         n=n/10;

//     }
//     printf("The sum of even:%d\n",sum);
//     printf("The number of digit are %d \n",count);
//     return 0;
// }


#include<stdio.h>
int main() {

    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    int ld=0;
    int sum=0;
    int  count=0;

    while(n!=0) {
        ld=n%10;

        if(ld%2==!0) {
            sum=sum+ld;
            count++;
        }
        n=n/10;
    }

    printf("The sum of odd:%d\n",sum);
    printf("The number of digit are %d \n",count);
    return 0;
}

/*এই কোডটি মূলত একটি সংখ্যা থেকে বিজোড় (Odd) সংখ্যাগুলো খুঁজে বের করে তাদের যোগফল এবং মোট কয়টি বিজোড় সংখ্যা আছে তা নির্ণয় করার একটি প্রোগ্রাম। এটি প্রথমে ইউজারের কাছ থেকে একটি সংখ্যা ইনপুট নেয়, তারপর একটি লুপের মাধ্যমে সংখ্যাটির প্রতিটি ডিজিটকে আলাদা করে পরীক্ষা করে যে সেটি বিজোড় কি না; যদি বিজোড় হয়, তবে সেটি sum এর সাথে যোগ হয় এবং count এর মান ১ বেড়ে যায়। সবশেষে লুপ শেষ হলে মোট যোগফল এবং বিজোড় ডিজিটের সংখ্যাটি আউটপুট হিসেবে দেখায়।*/