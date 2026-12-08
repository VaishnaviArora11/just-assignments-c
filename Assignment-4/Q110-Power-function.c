//                                                               Question 110 : Power Function

// A data science engine raises values to power for computations. 
// Implement a solution to compute xʸ using a function.




#include <stdio.h>
#include <math.h>

int powerOfVars(int n1, int n2);

int main(){
    int n1, n2;
    scanf("%d", &n1);
    scanf("%d", &n2);
    printf("%d", powerOfVars(n1, n2));
}

int powerOfVars(int n1, int n2){
    int power = pow(n1, n2);
    return power;
}
