//program 28 to find leep year from 1900 to 2100
#include<stdio.h>
int main(){
    int m=1900, n=2100;

    do {
        if ((m % 4 == 0 && m % 100 != 0) || (m % 400 == 0)) {
            printf("\n%d is a leap year", m);
        } else {
            printf("\n%d is not a leap year", m);
        }
        m=m+1;
    } while (m <= n);

    return 0;
}
