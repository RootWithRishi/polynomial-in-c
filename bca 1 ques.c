#include <stdio.h>

int main() {
    int n, a[10], b[10], c[10];

    printf("Enter max degree: ");
    scanf("%d", &n);

    printf("Enter coefficients of first polynomial:\n");
    for(int i = 0; i <= n; i++)
        scanf("%d", &a[i]);

    printf("Enter coefficients of second polynomial:\n");
    for(int i = 0; i <= n; i++)
        scanf("%d", &b[i]);

    for(int i = 0; i <= n; i++)
        c[i] = a[i] + b[i];

    printf("Result:\n");
    for(int i = n; i >= 0; i--)
        printf("%dx^%d ", c[i], i);

    return 0;
}
