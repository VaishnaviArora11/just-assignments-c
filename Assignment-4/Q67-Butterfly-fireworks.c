//                                                        Question 67: Butterfly Fireworks

// A fireworks display system arranges sparks in butterfly style. 
// Implement a solution to display a butterfly star pattern.
//                    *        *
//                    **      **
//                    ***    ***
//                    ****  ****
//                    **********
//                    **********
//                    ****  ****
//                    ***    ***
//                    **      **
//                    *        *


#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    int stars = 0;
    for (int i = 1; i <= n; i++){
        stars = 0;
        for (int st = 1; st <= i; st++){
            printf("*");
            stars++;
        }
        for (int sp = 1; sp <= (2 * n) - (2 * stars); sp++){
            printf(" ");
        }
        for (int st = 1; st <= i; st++){
            printf("*");
        }
        printf("\n");
    }
    for (int i = n; i >= 1; i--){
        stars = 0;
        for (int st = 1; st <= i; st++){
            printf("*");
            stars++;
        }
        for (int sp = 1; sp <= (2 * n) - (2 * stars); sp++){
            printf(" ");
        }
        for (int st = 1; st <= i; st++){
            printf("*");
        }
        printf("\n");
    }
}    
