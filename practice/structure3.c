#include <stdio.h>
struct time
{
    int hour;
    int min;
    int sec;
};

int display(struct time t1, struct time t2);

int main()
{
    struct time t1 = {2, 20, 50};
    struct time t2 = {3, 20, 20};

    display(t1, t2);

    return 0;
}

int display(struct time t1, struct time t2)
{

    if((t1.sec+t2.sec)>60){
        printf("Total seconds = %d\n", ((t1.sec + t2.sec)-60));
        if(t1.min + t2.min == 60 && t1.min + t2.min+1 <= 60){
                    printf("Total minutes = %d\n", t1.min + t2.min+1);
        }
        else{
            printf("Total minutes = %d\n", t1.min + t2.min+1);
        }
        if( t1.min + t2.min+1 > 60){
                    printf("Total hours = %d\n", t1.hour + t2.hour+1);
        }
        else{
            printf("Total hours = %d\n", t1.hour + t2.hour);
        }

    }
    else{
    printf("Total hours = %d\n", t1.hour + t2.hour);
    printf("Total minutes = %d\n", t1.min + t2.min);
    printf("Total seconds = %d\n", t1.sec + t2.sec);
    }
    return 0;
}