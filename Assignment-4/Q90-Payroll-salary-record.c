//                                                                  Question 90 : Payroll salary Record

// A payroll system maintains employee salary records. 
// Implement a solution to accept salary of 10 employees in an array
// Compute total salary and average salary, then display the result.



#include <stdio.h>


int main(){
    int arr[10];
    int n, num = 10, total = 0;
    for (int i = 0; i < num; i++){
        scanf("%d", &n);
        arr[i] = n;
        total += n;
    }
    printf("Total Salary : %d\nAverage : %d", total, total / 10);
}

