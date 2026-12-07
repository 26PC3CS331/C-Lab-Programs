#include <stdio.h>
int add(int x, int y);
int main() {
    int a, b;
    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);
    printf("Sum is: %d\n", add(a, b));
    return 0;
}
int add(int x, int y) {
    return x + y;
}
