#include <stdio.h>
#include <string.h>
int main() {
    char str1[50], str2[50];
    printf("Enter any string-1: ");
    scanf("%s", str1);
    printf("\n%zu characters are in %s\n", strlen(str1), str1);
    printf("Enter any string-2: ");
    scanf("%s", str2);
    strcpy(str1, str2);
    printf("Updated string-1 is %s\n", str1);
    strcat(str1, str2);
    printf("Updated string-1 is %s\n", str1);
    printf("%d\n", strcmp(str1, str2));
    return 0;
}
