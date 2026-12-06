#include<stdio.h>
#include<stdlib.h>

struct date{
 int day;
 int month;
 int year;
};

int main(){

struct date today, *dateptr;

dateptr = &today;

dateptr->day = 4;
dateptr->month = 12;
dateptr->year = 2004;

printf("Today : %d/%d/%d " , dateptr->day, dateptr->month,dateptr->year);

}