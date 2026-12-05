//                                                        Question 62: Triangle Plate Cutter

// A mechanical workshop tool cuts triangular plates with empty centers. 
// Implement a solution to display hollow right triangle using stars. 
//      * 
//      * *      
//      *   *       
//      *     *  
//      * * * * * 



#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    int x = -1;
    for (int i = 1; i <= n; i++){
        if (i == 1){
            printf("*");
        } else if (i == n){
            printf("*");
            for(int j = 1; j < n; j++){
                printf(" *");
            }
        } else {
            x += 2;
            printf("*");
            for (int k = 1; k <= x; k++){
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }
}

