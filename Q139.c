/*
Q139: Show that enums store integers by printing assigned values.
*/

#include <stdio.h>
enum Level {LOW=5,MEDIUM=10,HIGH=20};
int main(void){enum Level x=HIGH;printf("LOW=%d MEDIUM=%d HIGH=%d\n",LOW,MEDIUM,HIGH);
printf("Stored integer value: %d\n",(int)x);return 0;}
