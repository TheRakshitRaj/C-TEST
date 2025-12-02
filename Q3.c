#include <stdio.h>
int main(){

    int arr[7] = {20,32,6,7,22,47,21};
    int largest = arr[0];
    int smallest = arr[0];

    for (int i = 0; i < 7; i++)
    {
        if (arr[i] > largest){
            largest = arr[i];
        }
        if (arr[i] < smallest){
            smallest = arr[i];
        }
    }
    printf("Largest array is %d",largest);
    printf("smallest array is %d",smallest);
} 