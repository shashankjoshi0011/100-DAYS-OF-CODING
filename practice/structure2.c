#include <stdio.h>

struct time
{
    int hour, min, sec;
};

int main()
{
    struct time t1 = {2, 50, 50};
    struct time t2 = {3, 20, 20};
    struct time sum;


    sum.hour = t1.hour + t2.hour;
    sum.min = t1.min + t2.min;
    sum.sec = t1.sec + t2.sec;

    
    if (sum.sec >= 60)
    {
        sum.sec = sum.sec - 60;
        sum.min++;
    }

    
    if (sum.min >= 60)
    {
        sum.min = sum.min - 60;
        sum.hour++;
    }

    printf("Hours = %d\n", sum.hour);
    printf("Minutes = %d\n", sum.min);
    printf("Seconds = %d\n", sum.sec);

    return 0;
}