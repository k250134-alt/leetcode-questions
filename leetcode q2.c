#include <stdio.h>

int main() {
    int n, i, j = 0;

    printf("Enter value of n: ");
    scanf("%d", &n);

    int num[2 * n], result[2 * n];

    
    printf("Enter %d elements for the array:\n", 2 * n);
    for (i = 0; i < 2 * n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &num[i]);
    }

    for (i = 0; i < n; i++) {
        result[j++] = num[i];      
        result[j++] = num[i + n];  
    }

    printf("Rearranged array: [");
    for (i = 0; i < 2 * n; i++) {
        printf("%d", result[i]);
        if (i < 2 * n - 1)
            printf(", ");
    }
    printf("]\n");

    return 0;
}
