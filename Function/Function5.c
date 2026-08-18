#include<stdio.h>

//write a function that prints Namaste if user is indian & Bonjur if the user is French.

void namaste();
void bonjour();

int main() {

    char ch;
    printf("Enter f for french & i for Indian:");
    scanf("%c",&ch);


    if(ch=='i') {
        namaste();
    }
    else {
        bonjour();
    }

    return 0;
}

void namaste() {
    printf("Namaste\n");
}

void bonjour() {
    printf("Bonjour\n");
}