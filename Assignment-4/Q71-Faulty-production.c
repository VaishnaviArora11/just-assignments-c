//                                                        Question 71: Faulty Production

// A production line halts after 4 faulty items are found. 
// Implement a solution to display numbers 1–4 using break statement.


#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= 10; i++){
        if(i == 4){
            scanf("%d", &n);
            printf("Item number %d : %d", i, n);
            break;
        } else {
            scanf("%d", &n);
        }
        printf("Item number %d : %d", i, n);
    }
}    
