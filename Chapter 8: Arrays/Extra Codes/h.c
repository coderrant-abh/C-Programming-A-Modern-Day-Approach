#include <stdio.h>

int main(void) {
    int a[10] = {[2] = 29, [9] = 15}; // other index by default initialized by 0
    
    int b[] = {1, 2, [3] = 100, 5, 6, [14] = 100, [9] = 200, [19] = 100};
    // There is no need to follow the ascending order for this type of declearations

    for (int i = 0; i < 10; i++) {
        printf("%d ", a[i]);
    }

    printf("\n\n");

    for (int i = 0; i < 25; i++) {
        printf("%d ", b[i]);
    }

    printf("\n");

    return 0;
}