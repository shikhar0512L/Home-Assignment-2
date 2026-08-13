// WACP to take 2 user inputs and find the maximum using ternary operator.
#include <stdio.h>

int main(){
    int a,b,max;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    max = (a>b)?a:b; // meaning of ternary operator is if a is greater than b then max will be a else max will be b
    printf("Maximum number is: %d",max);
    return 0;
};