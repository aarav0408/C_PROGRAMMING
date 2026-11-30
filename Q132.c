/*
Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.
*/

#include <stdio.h>
enum Traffic {RED=1,YELLOW,GREEN};
int main(void){int choice;scanf("%d",&choice);
switch((enum Traffic)choice){case RED:puts("Stop");break;case YELLOW:puts("Wait");break;
case GREEN:puts("Go");break;default:puts("Invalid choice");}return 0;}
