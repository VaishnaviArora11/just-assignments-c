//                                                                  Question 89 : Minimum Temperature

// A weather monitoring app records 7-day temperature logs. 
// Implement a solution to store daily temperatures in an array and display the minimum temperature for the week. 


#include <stdio.h>

void minimumTemp(int arr[], int num);

int main(){
    int arr[7];
    int n, num = 7;
    for (int i = 0; i < num; i++){
        scanf("%d", &n);
        arr[i] = n;
    }
    minimumTemp(arr, num);
}

void minimumTemp(int arr[], int num){
    int minimum = 1000;
    for (int i = 0; i < num; i++){
        if(arr[i] < minimum){
            minimum = arr[i];
        }
    }
    printf("Minimum Temp : %d", minimum);
}