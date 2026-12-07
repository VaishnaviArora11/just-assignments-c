//                                                        Question 80 : Transaction ID

// A payment gateway system reverses transaction IDs for checksum verification.
// Implement a solution to compute mirror image of a number (e.g., 1234 → 4321).



#include <stdio.h>

int main(){
    int n, digit, newN = 0;
    printf("Transaction ID :");
    scanf("%d", &n);
    while (n > 0){
        digit = n % 10;
        newN = newN * 10 + digit;
        n /= 10;
    }
    printf("%d", newN);
}    
