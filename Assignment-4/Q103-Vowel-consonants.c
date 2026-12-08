//                                                               Question 103 : Vowel Consonants

// A linguistic tool analyzes words for their vowel-to-consonant ratio. 
// Implement a solution to count vowels and consonants in a string.




#include <stdio.h>
#include <string.h>

int main(){
    char line[10];
    fgets(line, 10, stdin);
    int num = strlen(line);
    if(line[num - 1] == '\n'){
        num--;
    }
    int vow = 0, cons = 0;
    for (int i = 0; i < num; i++){
        if(line[i] == 'A' || line[i] == 'E' || line[i] == 'I' || line[i] == 'O' || line[i] == 'U' || 
           line[i] == 'a' || line[i] == 'e' || line[i] == 'i' || line[i] == 'o' || line[i] == 'u'){
            vow++;
        } else if (line[i] > 'A' && line[i] <= 'z'){
            cons++;
        } else{
            continue;
        }
    }
    printf("Vowels: %d\nConsonants: %d", vow, cons);
}