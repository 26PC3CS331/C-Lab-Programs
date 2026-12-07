#include <stdio.h>
void add();
int main() {
    add();
    printf("hi\n");
    return 0;
}
void add() {
    int a, b;
    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);
    printf("Sum of %d and %d is: %d\n", a, b, a + b);
}
