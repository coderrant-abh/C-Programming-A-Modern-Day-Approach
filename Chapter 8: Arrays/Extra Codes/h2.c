/*  Using the sizeof Operator with Arrays (in bytes)  */
#include <stdio.h>

#define SIZE ((int) (sizeof(a) / sizeof(a[0])))

int main(void) {
    int i = 0, a[] = {10, 20, 30, 40, 50, 60}; // Output = 6;
    
    printf("%zu\n", sizeof(a) / sizeof(a[0]));
    // Use %zu when printing the result of sizeof(), instead of %ld.


    /* Some programmers use this expression when the length of the array
    is needed. To clear the array a, for example, we could write: */

    for (i = 0; i < sizeof(a) / sizeof(a[0]); i++) {
        a[i] = 0;
    }

    /*****************************************************************************************************************************
    *  With these technique, the loop doesn't have to be modified if the array length should change at a later date. Using a macro
    *  to represent the array length has the same advantage, but the sizeof() technique is slightly better, since there's no macro
    *  name to remember (and possibly get wrong).
    
    *  One minor advantage is that some compilers produce a warning message for the expression  i < sizeof(a) / sixeof(a[0])
    *  The variable i probably has type int (a signed type), whereas sizeof() produces a value of type size_t (an unsigned type).
    *  We know that from Section 7.4 that comparing a signed integer with an unsigned integer is a dangerous practice, although in
    *  this case it's safe because both  i  and  sizeof(a) / sizeof(a[0]) have non-negative value. To avoid a warning, we can add
    *  a cast that converts  sizeof(a) / sizeof(a[0]) to a signed integer.
    ******************************************************************************************************************************/

    for (i = 0; i < (int) (sizeof(a) / sizeof(a[0])); i++) {
        a[i] = 0;
    }

    for (i = 0; i < SIZE; i++) {
        a[i] = 0;
    }

    return 0;
}