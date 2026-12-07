//                                                                    Question 93. Chatbot Greeting

// A chatbot greets the user personally. 
// Implement a solution to display a name with a “Hello” message. 




#include <stdio.h>
#include <string.h>

int main(){
    char name[25];
    fgets(name, 25, stdin);
    char greet[40] = "Hello ";
    strcat(greet, name);
    puts(greet);
}