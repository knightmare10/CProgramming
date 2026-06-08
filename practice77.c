//calculate the hour into minute
#include<stdio.h>
int cal_time(int hour,int minute);
int main(){
    int hour,minute,total_minute;
    printf("Enter the hour and minute: ");
    scanf("%d %d",&hour,&minute);

    total_minute=cal_time(hour,minute);

    printf("\nTotal minutes=%d",total_minute);
    return 0;
}
int cal_time(int hour,int minute){
    
    minute=hour*60+minute;
    return minute;
}
