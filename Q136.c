/*
Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
*/

#include <stdio.h>
enum Choice {ADD=1,SUBTRACT,MULTIPLY};
int main(void){int choice;double a,b;scanf("%d %lf %lf",&choice,&a,&b);
switch((enum Choice)choice){case ADD:printf("%.2f\n",a+b);break;
case SUBTRACT:printf("%.2f\n",a-b);break;case MULTIPLY:printf("%.2f\n",a*b);break;
default:puts("Invalid choice");}return 0;}
