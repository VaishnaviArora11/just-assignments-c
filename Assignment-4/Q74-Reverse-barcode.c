//                                                        Question 74 : Reverse Barcode

// A barcode scanner reverses digits for verification. 
// Implement a solution to compute mirror image 
// (e.g. 1234 → 4321).



#include <stdio.h>
#include <stdlib.h>

int main(){
    int n, digit;
    scanf("%d", &n);
    while (n != 0){
        digit = n % 10;
        printf("%d ", digit);
        n  /= 10;
    }
}    
