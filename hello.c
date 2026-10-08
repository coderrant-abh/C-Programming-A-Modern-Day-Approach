#include <stdio.h>

int main(void)
{
    int a[10] = {5, 1, 9, [4] = 3, 7, 2, [8] = 6};
    
    for(int i = 0; i < 10; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}