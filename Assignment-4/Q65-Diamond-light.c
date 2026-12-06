//                                                        Question 65: Diamond Light

// A cultural fest decoration app generates diamond-shaped light patterns. 
// Implement a solution to display: 
//             *   
//             ***   
//             *****   
//             *******   
//             *********   
//             *******   
//             *****   
//             ***   
//             *



#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    printf ("*\n");
    int x = 2, y = 0, m;
    for (int i = 2; i <= n; i++){
        int j = 0;
        while (j <= x){
            printf("*");
            j++;
        }
        x += 2;
        printf("\n");
        m = j;
    }
    for (int a = n - 1; a > 0; a--){
        x -= 2;
        y = m;   
        while (y > 0){
            printf("*");
            y--;
        }
        m -= 2;
        printf("\n");
    }
    printf("*");
}    
