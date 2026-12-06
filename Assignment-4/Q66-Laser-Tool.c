//                                                        Question 66: Sandglass Tool

// A laser cutting tool cuts metal sheets in a sandglass pattern. 
// Implement a solution to print:
// *****
//  ****
//   ***
//    **
//     *
//    **
//   ***
//  ****
// *****


#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= i - 1; j++){
            printf(" ");
        }
        for (int k = 1; k <= n - i + 1; k++){
            printf("*");
        }
        printf("\n");
    }
    for (int i = 2; i <= n; i++){
        for (int j = 1; j <= n - i; j++){
            printf(" ");
        }
        for (int k = 1; k <= i; k++){
            printf("*");
        }
        printf("\n");
    }
}    
