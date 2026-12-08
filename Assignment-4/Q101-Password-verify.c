//                                                               Question 101 : Password Verify

// A login system verifies password input by comparing strings. 
// Implement a solution to compare two strings.




#include <stdio.h>
#include <string.h>

int main(){
    char passwordOriginal[10] = "Vaishnavi";
    int num = strlen(passwordOriginal);
    char passwordEntered[num];
    fgets(passwordEntered, 10, stdin);
    if (strcmp(passwordOriginal, passwordEntered) == 0){
        printf("Login Succesful");
    } else {
        printf("Invalid");
    }
}