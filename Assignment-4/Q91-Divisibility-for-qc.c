//                                                                  Question 91. Divisibility for QC

// A manufacturing QC system checks defect codes divisible by both 3 and 5. 
// Implement a solution to store 5 elements in an array 
// Count how many numbers are divisible by 3 and 5. 



#include <stdio.h>


int main(){
    int arr[10];
    int n, num = 10, total = 0;
    for (int i = 0; i < num; i++){
        scanf("%d", &n);
        arr[i] = n;
        if(arr[i] % 3 == 0 && arr[i] % 5 == 0){
            total++;
        }
    }
    printf("%d", total);
}

