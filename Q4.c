#include <stdio.h>

int main() {
    int n, i;
    int a[10], b[10], sum[10];
    int *p1, *p2, *p3;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter first array:\n");
    for(i = 0; i <= n; i++)
        scanf("%d", &a[i]);

    printf("Enter second array:\n");
    for(i = 0; i <= n; i++)
        scanf("%d", &b[i]);
    p1 = a;  
    p2 = b;  
    p3 = sum;

    for(i = 0; i <= n; i++)
     *(p3+i) = *(p1+i) + *(p2+i);
    printf("Sum array:\n");
    for(i = 0; i <= n; i++)
        printf("%d ", sum[i]);
}