//                                                        Question 73: Wrong Credentials

// A billing software closes immediately if wrong credentials are entered. 
// Implement a solution demonstrating use of exit() function.
// Let Password be 1234



#include <stdio.h>
#include <stdlib.h>

int main(){
    int password = 1234;
    int enteredPassword;
    scanf("%d", &enteredPassword);
    if (enteredPassword != password){
        exit(0);
    } 
    printf("Login Successful");
}    
