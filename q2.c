// WACP to take 3 user inputs and find the maximum using ternary operator.
#include <stdio.h>
int main() {
    int a,b,c,max;
    printf("Enter three numbers: ");
    scanf("%d %d %d",&a,&b,&c);
    max = (a>b)?((a>c)?a:c):((b>c)?b:c); // meaning of ternary operator is if a is greater than b then max will be a else max will be b
    printf("Maximum number is: %d",max);
    return 0;
}