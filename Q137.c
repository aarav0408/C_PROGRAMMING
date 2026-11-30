/*
Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
*/

#include <stdio.h>
enum Role {ADMIN=1,USER,GUEST};
int main(void){int role;scanf("%d",&role);
switch((enum Role)role){case ADMIN:puts("Administrator access");break;
case USER:puts("User access");break;case GUEST:puts("Guest access");break;
default:puts("Invalid role");}return 0;}
