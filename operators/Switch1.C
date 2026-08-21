#include<stdio.h>

//Write a C program using switch statement to display the name of the day according to user input (1–7).

int main() {

    int day;// 1-mon,2-tues
    printf("enter day(1-7):");
    scanf("%d",&day);

    switch (day) {
        case 1 : printf("monday\n");
                 break;
        case 2 : printf("tuesday\n") ; 
                 break;
        case 3 : printf("wdnesday\n");
                 break;
        case 4 : printf("tharsday\n"); 
                 break;
        case 5 : printf("satarday\n");
                 break;
        case 6 : printf("sunday\n"); 
                 break;
        case 7 : printf("friday\n");       
                 break;
        default: printf("No day\n");
    }


return 0;



}