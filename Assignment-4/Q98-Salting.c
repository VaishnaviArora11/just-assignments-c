//                                                                    Question 98 : Salting

// A password masking system reverses input for verification without using built-in functions. 
// Implement a solution to display a string in reverse order.




#include <stdio.h>
#include <string.h>

int main(){
    char name[25];
    fgets(name, 25, stdin);
    for (int i = strlen(name) - 1; i >= 0; i--){
        printf("%c", name[i]);
    }
}