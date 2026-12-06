//                                                        Question 68: Red Cross Symbol

// A medical software shows a red-cross symbol on emergency screens. 
// Implement a solution to print a plus symbol using +. 
//    +  
//    +  
//    +  
// +++++++  
//    +  
//    +  
//    +  


#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= 2 * n + 1; i++){
        if (i == n + 1){
            for (int j = 1; j <= 2 * n + 1; j++){
                printf("*");
            }
            printf("\n");
        } else {
            for (int j = 1; j <= n; j++){
                printf(" ");
            }
            printf("*\n");
        }
    }
}    
