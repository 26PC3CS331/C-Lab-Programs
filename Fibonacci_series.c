#include <stdio.h>
int fib(int j);
int main() {
    int n, i;
    printf("Enter no. of terms: ");
    scanf("%d", &n);
    printf("Fibonacci values are:\n");
    for (i = 0; i < n; i++) {
        printf("%d\n", fib(i));
    }
    return 0;
}
int fib(int j) {
    if (j == 0 || j == 1) {
        return j;
    } else {
        return fib(j - 1) + fib(j - 2);
    }
}
