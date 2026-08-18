#include<stdio.h>
//write 2 function-one to print "Hello" & second to print "good bye" and again print Hello

//declaration/function prototype
void printHello();
void printGoodbye();

int main() {
    printHello();//function call
    printGoodbye();
    printHello();
    return 0;
}

//যে ফাংশন কে আগে কল করা হবে সে আগে এক্সিকিউট হবে আর যেটা পরে সেটা পরে

//function defination
void printHello() {
    printf("Hello!\n");
}

void printGoodbye() {
    printf("Goodbye:)\n");
}