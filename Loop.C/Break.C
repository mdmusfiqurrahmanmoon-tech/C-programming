#include<stdio.h>

int main() {
    for(int i =1; i<=5; i++) {
        if( i == 3) { // এখানে  i == 3 দেওয়াতে যখুনি i == 3 এসেছে তখুনি পুরা লুপ থেকে বের করে দিয়েছে
            // তার আগে ১,২পর্যন্ত লুপ চলছে
            break;
        }
       printf("%d\n",i);
    }
    printf("end");
    return 0;
}