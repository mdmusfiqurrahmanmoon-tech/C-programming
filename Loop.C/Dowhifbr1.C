#include<stdio.h>

//keep taking number as input from user until user enters a number which is multiple of 7 

//প্রোগ্রাম ততক্ষণ পর্যন্ত ইউজারের কাছ থেকে সংখ্যা ইনপুট নিতেই থাকবে, যতক্ষণ না ইউজার এমন একটা সংখ্যা দিচ্ছে যেটাকে ৭ দিয়ে ভাগ করা যায়

int main() {
    int n;
    do{
        printf("Enter Number:");
        scanf("%d",&n);
        printf("%d\n",n);

        if(n % 7 == 0) { //যদি কোনো সংখ্যাকে ৭ দিয়ে ভাগ করলে ভাগশেষ ০ হয়, তার মানে সেই সংখ্যাটা ৭ এর ঘরের নামতা বা গুণিতক
            break;
        }

        }
    while(1);
    printf("Thank You");

    return 0;
    }

