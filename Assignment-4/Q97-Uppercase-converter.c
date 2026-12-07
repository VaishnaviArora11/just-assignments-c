//                                                                    Question 97 : Uppercase Converter

// A database standardization system stores all names in uppercase. 
// Implement a solution to display a string in uppercase. 



#include <stdio.h>
#include <string.h>

int main(){
    char name[25];
    fgets(name, 25, stdin);
    for (int i = 0; name[i] != '\0'; i++){
        char ucase = 'A';
        if(name[i] == ' ' || (name [i] <= 'Z' && name [i] >= 'A') || name[i] == '\n'){
            printf("%c", name[i]);
            continue;
        } else {
            ucase += name[i] - 'a';
        }
         printf("%c", ucase);
    }
}