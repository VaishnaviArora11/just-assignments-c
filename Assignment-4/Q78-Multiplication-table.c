//                                                        Question 78 : Multiplication Table

// An e-learning app generates multiplication tables for practice. 
// Implement a solution to generate table of any integer. 





#include <stdio.h>

int main(){
    int n, x;
    printf("Table of :");
    scanf("%d", &n);
    printf("Till :");
    scanf("%d", &x);
    for (int i = 1; i <= x; i++){
        printf("%d x %d = %d\n", n, i, n * i);
    }    
}    
