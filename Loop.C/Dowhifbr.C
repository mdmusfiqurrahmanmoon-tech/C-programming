#include<stdio.h>
//keep taking numbers as inpyt from uder until user enters an odd number.

int main() {
    int n;
    do{
        printf("Enter Number:");
        scanf("%d",&n);
        printf("%d\n",n);

        if(n % 2 !=0) {
            break;
        }
// != 0 এটার মানে হলো "০ এর সমান না"।

//পুরোটার মানে: যদি n কে ২ দিয়ে ভাগ করলে ভাগশেষ ০ না হয় (অর্থাৎ সংখ্যাটি যদি বিজোড় হয়), তবেই এই শর্তটা সত্যি হবে।

    }
    while(1);
    printf("Thank You");

    return 0;

}