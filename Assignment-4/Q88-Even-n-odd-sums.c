//                                                                    Question 88 : Even and Odd Sums

// A data processing system classifies even and odd inputs separately. 
// Implement a solution to store 5 elements in an array, compute sum of all even and sum of all odd numbers.


#include <stdio.h>

void evenOddSums(int arr[], int num);

int main(){
    int arr[5];
    int n, num = 5;
    for (int i = 0; i < num; i++){
        scanf("%d", &n);
        arr[i] = n;
    }
    evenOddSums(arr, num);
}

void evenOddSums(int arr[], int num){
    int odd = 0, even = 0;
    for (int i = 0; i < num; i++){
        if (arr[i] % 2 == 0){
            even += arr[i];
        } else {
            odd += arr[i];
        }
    }
    printf("Even : %d\nOdd : %d", even, odd);
}