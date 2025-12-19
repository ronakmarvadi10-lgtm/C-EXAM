#include <stdio.h>

void sum(int n);

int main() {
    int num;

    printf("Enter any number: ");
    scanf("%d", &num);

    sum(num); 
}
void sum(int n) {
    if (n % 3 == 0 && n % 5 == 0) {
        printf("The number is divaid by 3and5");
    } else {
         printf("The number is not divaid by 3and5");
    }
}