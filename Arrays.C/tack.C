#include<stdio.h>
#define MAX 5

int stack[MAX];
int top=-1;

void push(int value){
    if(top==MAX-1){
        printf("stack overflow");
    }
    else{
        top++;
        stack[top]=value;
        printf("%d push in\n",value);
    }
    
}

void pop(){
    if(top==-1){
        printf("stack undeflow");
    }
    else{
        printf("%d",stack[top]);
        top--;
    }
}

void display(){
    if(top==-1){
        printf("stack empty");
    }
    else{
        for(int i=top;i>=0;i--){
            printf("%d ",stack[i]);
        }
    }
}

int main(){
    push(10);
    push(20);
    push(30);

    display();

return 0;
}








// #include <stdio.h>
// #define MAX 5

// int stack[MAX];
// int top = -1;

// // Stack full ki na check korar jonno
// int isFull() {
//     if (top == MAX - 1)
//         return 1; // True
//     else
//         return 0; // False
// }

// // Stack khali ki na check korar jonno
// int isEmpty() {
//     if (top == -1)
//         return 1; // True
//     else
//         return 0; // False
// }

// // Void push function
// void push(int value) {
//     if (isFull()) {
//         printf("Stack Overflow! Element dhukano jabena.\n");
//     } else {
//         top++;
//         stack[top] = value;
//         printf("%d push kora holo\n", value);
//     }
// }

// // Int pop function (eta value return korbe)
// int pop() {
//     if (isEmpty()) {
//         printf("Stack Underflow! Kono element nai.\n");
//         return -1; // Ekta error ba dummy value return korlam
//     } else {
//         int popped_value = stack[top];
//         top--;
//         return popped_value; // Value ta return kore dilam
//     }
// }

// // Display function (eta void hobei bhalo, karon eta shudhu print kore)
// void display() {
//     if (isEmpty()) {
//         printf("Stack ekhon khali.\n");
//     } else {
//         printf("Stack er element gulo: ");
//         for (int i = top; i >= 0; i--) {
//             printf("%d ", stack[i]);
//         }
//         printf("\n");
//     }
// }

// int main() {
//     push(10);
//     push(20);
//     push(30);

//     display();

//     // pop kora value ta ekta variable-e niye print korlam
//     int deleted = pop(); 
//     printf("Pop kora holo: %d\n", deleted);

//     display(); // Pop korar por stack er obostha

//     return 0;
// }