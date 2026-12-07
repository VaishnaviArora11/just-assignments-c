//                                                               Question 100 : Hashtag Captions

// A social media app appends hashtags to user captions. 
// Implement a solution to add one string to the end of another.




#include <stdio.h>
#include <string.h>

int main(){
    char caption[99];
    fgets(caption, 99, stdin);
    char hashTag[100] = "#";
    strcat(hashTag, caption);
    puts(hashTag);
}