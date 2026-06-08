//math libary function using ceil (double x)
#include<stdio.h>
#include<math.h>
int main(){
    float val1,val2,val3,val4;
    val1=9.4;
    val2=8.2;
    val3=-7.2;
    val4=-8.6;
    printf("value1=%.1lf\n",ceil(val1));
    printf("value2=%.1lf\n",ceil(val2));
    printf("value3=%.1lf\n",ceil(val3));
    printf("value4=%.1lf\n",ceil(val4));
    return 0;
}