#include <stdio.h>
int fact (int n){
    if (n == 0){
        return 1;
    }
    return n * fact (n -1);
}
int main (){

    int n ;
    printf("Enter no:");
    scanf("%d",& n);

    printf("The factorial is : %d",fact(n));
}