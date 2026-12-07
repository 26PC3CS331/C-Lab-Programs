#include <stdio.h>
int main() {
    int a[6], i, n, sum = 0;
    printf("Enter number of array elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter a[%d] value: ", i);
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    printf("Sum of array elements is: %d\n", sum);
    return 0;
}
