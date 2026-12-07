//                                                                    Question 92 : Highest Stocks

// A stock market app tracks first and second highest stock values. 
// Implement a solution to find the largest and second largest number in an array of size 5.


#include <stdio.h>

void highestAndSecondHighest(int arr[], int num);

int main(){
    int arr[5];
    int n, num = 5;
    for (int i = 0; i < num; i++){
        scanf("%d", &n);
        arr[i] = n;
    }
    highestAndSecondHighest(arr, num);
}

void highestAndSecondHighest(int arr[], int num){
    int highest, secHig;
    highest = arr[0] > arr[1] ? arr[0] : arr[1];
    secHig = arr[0] > arr[1] ? arr[1] : arr[0];
    for (int i = 2; i < num; i++){
        if(arr[i] > highest){
            secHig = highest;
            highest = arr[i];
        } else if(arr[i] > secHig){
            secHig = arr[i];
        }
    }
    printf("Highest : %d\nSecond Highest : %d", highest, secHig);
}