//                                                               Question 104 : Word Count

// A blogging app tracks word counts for SEO optimization. 
// Implement a solution to count spaces and words in a string.




#include <stdio.h>
#include <string.h>

int main(){
    char line[100];
    fgets(line, 100, stdin);
    int num = strlen(line);
    if(line[num - 1] == '\n'){
        num--;
    }
    int space = 0, word = 0;
    for (int i = 0; i < num; i++){
        if(line[i] == ' '){
            space++;
        } else if (line[i] != ' ' && (i == 0 || line[i - 1] == ' ')){ // either its first character OR the previous character was a space.
            word++;
        }    
    }
    printf("Spaces: %d\nWord Count : %d", space, word);
}