//                                                                    Question 87. Price List

// A supermarket software maintains item price lists. 
// Implement a solution to store the prices of 10 items in an array and display the maximum price.


#include <stdio.h>

void max(int arr[], int num);

int main(){
    int price[10];
    int n, num = 10;
    for (int i = 0; i < 10; i++){
        scanf("%d", &n);
        price[i] = n;
    }
    max(price, num);
}

void max(int arr[], int num){
    int largest = 0;
    for (int i = 0; i < num; i++){
        if (arr[i] >= largest){
            largest = arr[i];
        }
    }
    printf("Largest is : %d", largest);
}