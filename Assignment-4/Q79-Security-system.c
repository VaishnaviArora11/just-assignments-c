//                                                        Question 79 : Security System

// A security system generates list of prime keys within given range. 
// Implement a solution to display all prime numbers between two limits.



#include <stdio.h>

int main(){
    int n, x;
    printf("Upper Limit :");
    scanf("%d", &n);
    printf("Lower Limit :");
    scanf("%d", &x);
    for (int i = x; i <= n; i++){
        int count = 0;
        for (int j = 1; j < i; j++){
            if (i % j == 0){
                count++;
            }
        }
        if (count == 1){
            printf("%d ", i);
        }
    }    
}    
