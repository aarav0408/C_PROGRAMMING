/*
Q133: Create an enum for months and print how many days each month has.
*/

#include <stdio.h>
enum Month {JANUARY=1,FEBRUARY,MARCH,APRIL,MAY,JUNE,JULY,AUGUST,SEPTEMBER,OCTOBER,NOVEMBER,DECEMBER};
int main(void){int year;scanf("%d",&year);const char *names[]={"","January","February","March","April","May","June","July","August","September","October","November","December"};
int days[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
if(year%400==0||(year%4==0&&year%100!=0))days[FEBRUARY]=29;
for(enum Month m=JANUARY;m<=DECEMBER;m++)printf("%s: %d days\n",names[m],days[m]);return 0;}
