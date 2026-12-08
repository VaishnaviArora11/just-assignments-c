//                                                               Question 106 : Pixel Intensity 

// A graphics rendering engine adds pixel intensity matrices. 
// Implement a solution to store two 3×3 matrices and compute their sum.




#include <stdio.h>
#include <string.h>

int main(){
    int marks1[3][3];
    int marks2[3][3];
    int result[3][3];
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &marks1[i][j]);
            scanf("%d", &marks2[i][j]);
        }
    }
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            result[i][j] = marks1[i][j] + marks2[i][j];
        }        
    }
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d, ", result[i][j]);
        }
    }
}