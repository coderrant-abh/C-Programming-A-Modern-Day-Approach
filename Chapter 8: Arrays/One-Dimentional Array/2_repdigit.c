/* Check numbers for repeated digits */
#include <stdbool.h> /* C99 only */
#include <stdio.h>

int main(void)
{
    bool digit_seen[10] = {false}; // for digits 0-9
    int digit;
    long n;
    
    printf("Enter a number: ");
    scanf("%ld", &n);

    while (n > 0) {
        digit = n % 10;
        
        if (digit_seen[digit])
            break;
        digit_seen[digit] = true;
        n /= 10;
    }
    
    if (n > 0)
        printf("\nRepeated digit\n");
    else
        printf("\nNo repeated digit\n");
    
    return 0;
}

/**********************************************************************************************
*  This program uses 'bool , true & false', which are defined in C99's <stdbool.h> header.
*  If your compiler doesn't support this header, you'll need to define these names yourself.
*   
*                            #define true 1;
*                            #define false 0;
*                            typedef int bool;
***********************************************************************************************/