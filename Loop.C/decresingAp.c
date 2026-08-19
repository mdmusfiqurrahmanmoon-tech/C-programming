#include<stdio.h>
/*এখানে আমাকে প্রিন্ট করতে হবে ১০০,৯৭,৯৪,৯১, , , ,  এভাবে ১০ তম বা ২০ তম নাম্বার কি হবে সুধু পজিটিভ গুলো*/
int main() {

    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    int a=100;
    for(int i=1; i<=n;i++) {

    printf("%d ",a);
     a=a-3;

    }
    
return 0;
}

// আরেক ভাবেও করা যায় নিচে দেয়া হলো

#include<stdio.h>

int main() {

    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    int a=100;
    for(int i =n; i>=1;i--) {

         if(a<0) {
            break;

        }
        printf("%d ",a);

       
        a=a-3;
    }

    return 0;
}
//আরেক ভাবে করা যায়
#include<stdio.h>

int main() {

    int a=100;
    for(int i=1;a>0;i++) {

        printf("%d ",a);
        a=a-3;
    }

    return 0;
}