//                                                               Question 107 : Transpose

// A data analytics tool flips rows and columns for better visualization. 
// Implement a solution to store a 3×3 matrix and compute its transpose.




#include <stdio.h>
#include <string.h>

int main(){
    int arr[3][3];
    int transposeArr[3][3];
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            transposeArr[j][i] = arr[i][j];
        }        
    }
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d, ", transposeArr[i][j]);
        }
        printf("\n");
    }
}