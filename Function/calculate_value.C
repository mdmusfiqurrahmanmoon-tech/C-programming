#include<stdio.h> 

void calculatePrice(float value);//declration

int main() {
    float value =100.0;
    calculatePrice(value);//call
    return 0;
}

void calculatePrice(float value) { //defination
    value =value +(0.18*value);
    printf("final price is : %f",value);
}





// #include <stdio.h>

// // এখানে রিটার্ন টাইপ void বদলে int বা float দিতে হবে। 
// // যেহেতু আমরা দশমিক সংখ্যা (Price) নিয়ে কাজ করছি, তাই float ব্যবহার করা সবচেয়ে ভালো।
// float calculatePrice(float value) { 
//     value = value + (0.18 * value);
//     return value; // হিসাব করা মানটি main-এ ফেরত পাঠানো হচ্ছে
// }

// int main() {
//     float value = 100.0;
    
//     // ফাংশনটি যে মান ফেরত দিচ্ছে, তা রাখার জন্য একটি ভেরিয়েবল (final_price) নিলাম
//     float final_price = calculatePrice(value); 
    
//     // মেইন ফাংশন থেকেই প্রিন্ট করা হচ্ছে
//     printf("final price is : %f", final_price); 
    
//     return 0;
// }