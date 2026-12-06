//                                                        Question 64: Festive Bulbs

// A festive lighting board displays a hill-shaped arrangement of bulbs. 
// Implement a solution to print: 
//             *   
//             ***   
//             *****   
//             *******   
//             *********



#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    printf ("*\n");
    int x = 2;
    for (int i = 2; i <= n; i++){
        int j = 0;
        while (j <= x){
            printf("*");
            j++;
        }
        x += 2;
        printf("\n");
    }
}    
