//                                                        Question 72. Ignore the Faults

// A sensor ignores faulty readings and continues monitoring. 
// Implement a solution to demonstrate continue statement.
// Whats considered faulty: Multiples of 3

#include <stdio.h>

int main(){
    int n;
    for (int i = 1; i <= 10; i++){
        scanf("%d", &n);
        if(n % 3 == 0){
            continue;
        } else {
            printf("Item number %d : %d", i, n);
        }
    }
}    
