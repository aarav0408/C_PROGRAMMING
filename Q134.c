/*
Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
*/

#include <stdio.h>
enum Status {SUCCESS,FAILURE,TIMEOUT};
int main(void){int choice;scanf("%d",&choice);
switch((enum Status)choice){case SUCCESS:puts("Operation successful");break;
case FAILURE:puts("Operation failed");break;case TIMEOUT:puts("Operation timed out");break;
default:puts("Unknown status");}return 0;}
