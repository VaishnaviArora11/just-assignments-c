//                                                                    Question 96 : Lowercase Converter

// A form validation tool converts text to lowercase. 
// Implement a solution to display a string in lowercase.



#include <stdio.h>
#include <string.h>

int main(){
    char name[25];
    fgets(name, 25, stdin);
    for (int i = 0; name[i] != '\0'; i++){
        char ucase = 'a';
        if(name[i] == ' ' || (name [i] <= 122 && name [i] >= 97) || name[i] == '\n'){
            printf("%c", name[i]);
            continue;
        } else {
            ucase += name[i] - 'A';
        }
         printf("%c", ucase);
    }
}