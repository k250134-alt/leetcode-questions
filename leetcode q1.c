#include <stdio.h>

int main() {
    int number[5],i;
    for (i = 0; i < 5; i++) {
        printf("Enter number at position %d: ", i+ 1);
        scanf("%d", &number[i]);
    }
    for (i= 1; i < 5; i++) {
        number[i] += number[i - 1];
    }

    printf("Updated running sum array is:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", number[i]);
    }

    printf("\n");
    return 0;
}
