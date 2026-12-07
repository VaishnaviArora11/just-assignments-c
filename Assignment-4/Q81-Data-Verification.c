//                                                        Question 81 : Data Verification

// A data validation system ensures IDs remain the same when reversed (e.g., 1221). 
// Implement a solution to check whether a number is palindrome.



#include <stdio.h>

int main(){
    int n, digit, newNumber = 0;
    scanf("%d", &n);
    int x = n;
    while (n != 0){
        digit = n % 10;
        newNumber = newNumber * 10 + digit;
        n  /= 10;
    }
    if (newNumber == x){
        printf("Yes, its a Palindrome");
    } else {
        printf("No its not");
    }
}    
