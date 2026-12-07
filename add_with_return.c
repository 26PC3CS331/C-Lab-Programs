#include <stdio.h>
int add();
int main() {
    int result;
    result = add();
    printf("Sum is: %d\n", result);
    return 0;
}
int add() {
    int a, b;
    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);
    return a + b;
}
