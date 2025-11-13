#include <stdio.h>

int main() {
    int n, i, j, temp;
    printf("Enter the number of elements you want to enter: ");
    scanf("%d", &n);

    int num[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &num[i]);
    }
    for (i = 0; i < n; i++) {
        if (num[i] % 2 == 0)
            num[i] = 0;
        else
            num[i] = 1;
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (num[j] > num[j + 1]) {
                temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
            }
        }
    }
    printf("Resulting array after transformations: [");
    for (i = 0; i < n; i++) {
        printf("%d", num[i]);
        if (i < n - 1)
            printf(", ");
    }
    printf("]\n");

    return 0;
}
