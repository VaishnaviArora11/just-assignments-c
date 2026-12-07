//                                                                    Question 86 : Report Card

// The school report card system stores subject marks for each student. 
// Implement a solution to accept marks in 5 subjects
// Compute the total and percentage, and display the result. 


#include <stdio.h>

float salary(float money);

int main(){
    int marks[5];
    int n, total = 0, percentage;
    for (int i = 1; i <= 4; i++){
        scanf("%d", &n);
        marks[i] = n;
        total += n;
    }
    printf("Total is : %d\n Percentage is : %d", total, total / 5);
}