//                                                                    Question 94 : Flashing Announcements

// A digital noticeboard flashes announcements multiple times. 
// Implement a solution to display a name 5 times.



#include <stdio.h>
#include <string.h>

int main(){
    char name[25];
    fgets(name, 25, stdin);
    char greet[40] = "Hello ";
    strcat(greet, name);
    int n = 1;
    while (n <= 5){
        puts(greet);
        n++;
    }
}