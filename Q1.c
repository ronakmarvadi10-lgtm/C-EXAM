#include <stdio.h>
int main(){
int num , first , last , sum ;
printf("Enter Three Dighit Positive :");
scanf("%d", &num);

first = num / 100;
last = num % 10;

sum = first + last ;
printf("sum of first and last dighit = %d",sum);
}