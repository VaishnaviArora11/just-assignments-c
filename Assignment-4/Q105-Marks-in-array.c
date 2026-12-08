//                                                               Question 105 : Marks in Array

// A grading system stores marks of multiple students in arrays. 
// Implement a solution to accept marks in 5 subjects for 3 students, then display: 
//    -> marks in 2nd subject of 1st student, and 
//    -> marks in 5th subject of 3rd student.




#include <stdio.h>
#include <string.h>

int main(){
    int marks[3][5];
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 5; j++){
            scanf("%d", &marks[i][j]);
        }
    }
    printf("%d\n", marks[0][1]);
    printf("%d", marks[2][4]);
}