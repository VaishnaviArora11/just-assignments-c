//                                                        Question 76 : Cybersecurity Primes

// A cybersecurity algorithm verifies prime-based encryption keys. 
// Implement a solution to check whether a number is prime. 



#include <stdio.h>
#include <stdlib.h>

int main(){
    int n, x = 2, count = 0;
    scanf("%d", &n);
    if (n < 2){
        printf("Its not a prime!");
    } else {
        while (x < n){
            if (n % x == 0){
                count++;
            }
            x++;
        }
        if(count > 0){
            printf("Its not a prime!");
        } else {
            printf("Its a prime!");
        }
    }
}    
