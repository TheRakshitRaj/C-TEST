#include <stdio.h>
int main (){
    int n ;
    printf("Enter the no:");
    scanf("%d",& n);

    if (n > 0){
        printf("Number is positive");
    }
    else if(n < 0){
        printf("Number is negative");
    }
    else{
        printf("Number is 0");
    }

    return 0 ;
}