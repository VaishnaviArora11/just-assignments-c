//                                                               Question 113 : Average Function

// A grading system computes average marks using a function. 
// Implement a solution to compute the average of three numbers using a function. 




#include <stdio.h>

int avgOfVars(int n1, int n2, int n3);

int main(){
    int n1, n2, n3;
    scanf("%d", &n1);
    scanf("%d", &n2);
    scanf("%d", &n3);
    printf("%d", avgOfVars(n1, n2, n3));
}

int avgOfVars(int n1, int n2, int n3){
    int avg = (n1 + n2 + n3) / 3;
    return avg;
}
