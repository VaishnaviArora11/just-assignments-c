//                                                        Question 77 : Scientific Calculator

// A scientific calculator lets users choose operations. 
// Implement a solution to compute square, square root, cube based on user’s choice. 
// Exit when user opts. 


#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int n, x;
    printf("1. Square\n2. Square Root\n3. Cube\n4. Exit\nEnter your choice:");
    scanf("%d", &x);
    printf("Enter your number:");
    scanf("%d", &n);
    switch (x)
    {
    case 1:
        printf("%f", pow(n, 2.0));
        break;
    case 2:
        printf("%f", sqrt(n));
        break;
    case 3:
        printf("%f", pow(n, 3.0));
        break;
    case 4:
        exit(0);
    default:
        printf("Re-enter");
        break;
    }
}    
