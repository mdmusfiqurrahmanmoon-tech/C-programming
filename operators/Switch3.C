#include<stdio.h>

int main () {

    char day; // m-monday,t-tuesday
    printf("enter day:");
    scanf("%c",&day);

    switch(day) {
        case 'm' : printf("monday \n");
                  break;
        case 't' : printf("tuesday \n");
                  break;
        case 'w' : printf("wednesday \n");
                  break;
        case 'T' : printf("Tharsday \n");
                  break;
        case 'f' : printf("friday \n");
                  break;
        case 'S' : printf("Satarday \n");
                  break;
        case 's' : printf("sunday \n");
                  break;
        default : printf("no day");
    }


return 0;

}