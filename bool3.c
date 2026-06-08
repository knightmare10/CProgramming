//using define boolean value
#include <stdio.h>
#define bool int
#define false 0
#define true 1


int main(){
    bool a =true;
    bool b=false;
    printf("true: %d", a);
    printf("false:%d", b);

    return 0;
}