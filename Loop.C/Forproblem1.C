#include<stdio.h>
//print a number sum of first n natural numbers. also print them in reverse
int main() {
    int n;
    printf("enter number:");
    scanf("%d", &n);

int sum = 0;
for(int i=1, j=n; i<=n && j>=1; i++ , j--) { //&& দিছে কারন দুইটায় আমাদের সত্য লাগবে তাই
sum= sum+i;  // এখানে একবারে i কেও বাদ দিলে চলবে কারন ১-৩ বা ৩-১ এর যোগ একই j  কেও বাদ দেওয়া যাবে
// sum +=i 
 printf("%d\n", j);

}

printf("sum is %d\n", sum);


//for(int i=n; i>=1; i--) {  // এইটা একটা পদ্ধতি 
   // printf("%d\n", i);
//}
    
  return 0;  
}