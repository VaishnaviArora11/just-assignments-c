//                                                        Question 61: Diamond Jewelry

// A jewelry design tool generates hollow diamond outlines for patterns.
// Implement a solution to display a hollow diamond pattern of *. 
//            *     
//           * *    
//          *   *   
//         *     *  
//        *       * 
//         *     *  
//          *   *   
//           * *    
//            * 



#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    int x = -1;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= (n - i); j++){
            printf(" ");
        }
        if (i == 1){
            printf("*");
        } else if (i <= n){
            x += 2;
            printf("*");
            for (int j = 1; j <= x; j++){
                printf(" ");
            }
            printf("*");
        } 
        printf("\n");
    }
    for (int a = n - 1; a > 0; a--){
        for (int b = 1; b <= (n - a); b++){
            printf(" ");
        }
        if (a == 1){
            printf("*");
        } else if (a <= n){
            x -= 2;
            printf("*");
            for (int j = 1; j <= x; j++){
                printf(" ");
            }
            printf("*");
        } 
        printf("\n");
    }
}

