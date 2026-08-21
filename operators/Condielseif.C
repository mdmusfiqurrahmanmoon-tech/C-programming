#include<stdio.h>
/* নম্বর অনুযায়ী গ্রেড দিতে হবে—

যদি নম্বর ≥ 80 → A
যদি নম্বর ≥ 60 → B
যদি নম্বর ≥ 40 → C
নইলে → Fail
*/
int main() {

    int marks;
    printf("enter number:");
    scanf("%d",&marks);

    if (marks >= 90) {
        printf("Grade is: Golden");
    }

    else if(marks>=80) {
        printf("Grade is:A+");
    }

    else if(marks>=60) {
        printf("Grade is:B");
    }

    else if(marks>=40) {
        printf("Grade is:C");
    }

    else {
        printf("Fail");
    }
return 0;

}