//                                                        Question 75 : Palindrome Checker 

// A data integrity system checks whether values remain unchanged when reversed. 
// Implement a solution to check if a number is palindrome. 



#include <stdio.h>
#include <stdlib.h>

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
