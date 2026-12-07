//                                                                    Question 95 : Document Editor

// A document editor counts characters in a word. 
// Implement a solution to display the length of a string.



#include <stdio.h>
#include <string.h>

int main(){
    char name[25];
    fgets(name, 25, stdin);
    char greet[40] = "Hello ";
    strcat(greet, name);
    printf("%d", strlen(greet));
}