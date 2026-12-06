//                                                        Question 63: Pyramid Staircase

// An architecture visualization shows staircases in inverted pyramid style. Implement a solution to print 
// inverted hollow pyramid using stars. 
//  *************
//  *           *
//   *         *
//    *       *
//     *     *
//      *   *
//        *



#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    for(int a = 1; a <= (2 * n) + 1; a++){
        printf("*");
    }
    printf("\n");
    int x = 2 * n - 1, y = 1, m = 1;
    int space = 0;
    for (int i = n; i > 1; i--){
        y = 1;
        while (y <= space){
            printf(" ");
            y++;
        }
        space ++;
        printf("*");
        m = 1;
        while (m <= x){
            printf(" ");
            m++;
        }
        printf("*\n");
        x -= 2;
    }
    for (int k = 1; k <= n; k++){
        printf(" ");
    }
    printf("*");
}

