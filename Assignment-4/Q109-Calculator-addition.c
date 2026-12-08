//                                                               Question 109 : Calculator Addition

// A calculator app uses a function to compute addition. 
// Implement a solution to add two numbers
// Use user-defined function.




#include <stdio.h>

int addition(int n1, int n2);

int main(){
    int n1, n2;
    scanf("%d", &n1);
    scanf("%d", &n2);
    printf("%d", addition(n1, n2));
}

int addition(int n1, int n2){
    int sum = n1 + n2;
    return sum;
}
