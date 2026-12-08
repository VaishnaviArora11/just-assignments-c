//                                                               Question 110 : Power Function

// A data science engine raises values to power for computations. 
// Implement a solution to compute xʸ using a function.




#include <stdio.h>
#include <math.h>

int powerOfVars(int n1);

int main(){
    int n1;
    scanf("%d", &n1);
    printf("%d", powerOfVars(n1));
}

int powerOfVars(int n1){
    int power = pow(n1, 3);
    return power;
}
