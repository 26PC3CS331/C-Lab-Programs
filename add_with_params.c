#include <stdio.h>
void add(int x, int y);
int main() {
    int a, b;
    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);
    add(a, b);
    return 0;
}
void add(int x, int y) {
    printf("Sum of %d and %d is: %d\n", x, y, x + y);
}
