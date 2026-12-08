//                                                               Question 108 : Neural Network Layers

// A machine learning model multiplies matrices for neural network layers.
// Implement a solution to multiply two matrices of order m×n and p×q (if valid).




#include <stdio.h>
#include <string.h>

int main(){
    int arr1[3][3];
    int arr2[3][3];
    int arr3[3][3];
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &arr1[i][j]);
        }
    }
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &arr2[i][j]);
        }
    }
    for (int i = 0; i < 3; i++){                     // rows of 1st matrix
        for (int j = 0; j < 3; j++){                 // columns of 2nd matrix
            int sum = 0;
            for (int k = 0; k < 3; k++){             // every element 
                sum += arr1[i][k] * arr2[k][j];
            }
            arr3[i][j] = sum; 
        }       
    }
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d, ", arr3[i][j]);
        }
        printf("\n");
    }
}