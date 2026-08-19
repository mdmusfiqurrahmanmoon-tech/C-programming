#include<stdio.h>

int main() {
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    int sum =0;
    int lastdigit=0;
int count =0;
    while(n!=0) {
        lastdigit =n%10;
        sum=sum+lastdigit;
        n=n/10;
        count ++;
    }
//এখানে একটা নাম্বার মনে করো ইনপুট নিলাম ১২৩৪৫ তারপর আমরা দুইটা ভ্যারিয়েবল ইন্ট করলাম তারপর কন্ডিশন দিলাম যে লাস্টডিজিট = n%10  মানে  লাস্টডিজিট এর মান হয়ে যাবে যে নাম্বার ইনপুট নেব তার শেষ ডিজিট তখন তার মান হবে ৫ এরপর সাম করবো সাম+লাস্টডিজিট উত্তর হবে ৫ এরপর আমরা সেই ইনপুট কে ১০ দিয়ে ভাগ করবো করে শেষ সংখ্যা টা সারায় ফেলবো তখনা আমাদের নাম্বার হয়ে যাবে ১২৩৪ আবার সেইম নিয়মে লুও চলবে যতক্ষন না ইনপুট ০ হচ্ছে
    printf("The sum of digit is:%d\n",sum);
    printf("The number of digit are %d \n",count);

    return 0;
}