#include<stdio.h>

//declaration/function prototype
void printHello();

int main() {
    printHello();//function call
    printHello();
    printHello();
    return 0;
}
//function defination
void printHello() {
    printf("Hello!\n");
    printf("My name is Moon\n"); // বার বার printf na likhe বার বার hello print করতে পারি ফাংশন কল করে উপরে
}