// WACP to take seconds as input and convert it as hours, minutes and seconds
#include <stdio.h>
int main() {
    int sec,h,m,s;
    printf("Enter seconds: ");
    scanf("%d",&sec);
    h = sec/3600;
    m = (sec%3600)/60;
    s = (sec%3600)%60;
    printf("Hours: %d\nMinutes: %d\nSeconds: %d",h,m,s);
    return 0;
};