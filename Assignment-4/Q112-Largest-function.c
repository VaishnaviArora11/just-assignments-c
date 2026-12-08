//                                                               Question 112 : Largest Function

// A banking app finds higher of two transaction values. 
// Implement a solution to find the largest of two numbers using a function.




#include <stdio.h>
#include <math.h>

int largestOfVars(int n1, int n2);

int main(){
    int n1, n2;
    scanf("%d", &n1);
    scanf("%d", &n2);
    printf("%d", largestOfVars(n1, n2));
}

int largestOfVars(int n1, int n2){
    int largest = n1 > n2 ? n1 : n2;
    return largest;
}
