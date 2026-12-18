#include <stdio.h>
#include <stdlib.h>

typedef struct {
    unsigned int seconds:6;
    unsigned int minutes:6;
    unsigned int hours:5;
    unsigned int day:5;
    unsigned int month:4;
    unsigned int year:12;
}dayTime;
 void init(dayTime *x,int d,int mon, int y,int h,int min, int s){
    x->day=d;
    x->hours=h;
    x->minutes=min;
    x->seconds=s;
    x->month=mon;
    x->year=y;
 }
  void display(dayTime y){
    printf("%2u %2u %4u %2u %2u %2u",y.day,y.month,y.year,y.hours,y.minutes,y.seconds);
  }

  int main(){
    dayTime start,end;
    int d,mon,y,min,h,s;

    printf("Enter Starting Daytime :DD MM YYYY HH MM SS ");
    scanf("%u %u %u %u %u %u",&d,&mon,&y,&h,&min,&s);
    init(&start,d,mon,y,h,min,s);

    printf("Enter ending dayTime : ");
    scanf("%u %u %u %u %u %u",&d,&mon,&y,&h,&min,&s);
    init(&end,d,mon,y,h,min,s);

    printf("\nstart :");
    display(start);

    printf("\nend :");
    display(end);

    return 0;
  }