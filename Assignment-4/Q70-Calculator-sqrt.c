//                                                        Question 70: Calculator Sqrt

// A calculator app re-prompts if user enters invalid input. 
// Implement a solution to compute square root of a number. If negative, re-enter until valid. 



#include <stdio.h>
#include <math.h>

int main(){
    double n;
    scanf("%lf", &n);
    do{
        printf ("Re-enter");
        scanf("%lf", &n);
    } while (n < 0);
        printf("%lf", sqrt(n));
}    
