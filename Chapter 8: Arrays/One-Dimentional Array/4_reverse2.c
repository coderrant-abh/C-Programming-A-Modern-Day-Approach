/*  Reverse a series of numbers using a variable-length array - C99 only  */
#include <stdio.h>

int main(void) {
    int n, i;

    printf("How many numbers do you wanna reverse? ");
    scanf("%d", &n);

    int a[n];  // C99 only - length of array depends on n
    /* Like other arrays, VLAs (variable-length array) can be multidimentional.
    
                                int c[m][n];                         
    
    Variable-length arrays are most often seeen in functions other than main().
    One big advantage of a VLA that belongs to a function f is that it can have
    a different lenght each time f is called.                                */

    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    
    printf("\nIn reverse order:");
    for (i = n - 1; i >= 0; i--)
        printf(" %d", a[i]);
    
    printf("\n");

    return 0;
}