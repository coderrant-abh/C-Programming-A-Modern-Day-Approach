/* Reverse a Series of Numbers */
#include <stdio.h>
#define N 10

int main(void)
{
    int a[N], i;
    
    printf("Enter %d number: ", N);
    for (i = 0; i < N; i++) {
        scanf("%d", &a[i]);
    }

    printf("In reverse order: ");
    for (i = N - 1; i >= 0; i--) {
        printf(" %d", a[i]);
    }
    printf("\n");

    return 0;

}

/*******************************************************
*                 OUTPUT Looks Like
*   Enter 10 numbers: 10 20 30 40 50 60 70 80 90 100
*   In reverse order: 100 90 80 70 60 50 40 30 20 10
********************************************************/