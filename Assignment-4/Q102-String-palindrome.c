//                                                               Question 102 : String Palindrome

// A data consistency tool checks whether a given string is the same forwards and backwards. 
// Implement a solution to check whether a string is palindrome or not.




#include <stdio.h>
#include <string.h>

int main(){
    char dataEntered[10];
    fgets(dataEntered, 10, stdin);
    int num = strlen(dataEntered);
    if(dataEntered[num - 1] == '\n'){
        num--;
    }
    int palindrome = 1;
    for(int i = num - 1, j = 0; i > j; i--, j++){
        if (dataEntered[i] != dataEntered[j]){
            palindrome = 0;
            break;
        }
    }
    switch(palindrome){
        case 1: printf("Yes, its a Palindrome");
                break;
        case 0: printf("No, its not a Palindrome");
                break;
    }
}