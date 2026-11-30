/*
Q140: Define a struct with enum Gender and print person's gender.
*/

#include <stdio.h>
enum Gender {MALE=1,FEMALE,OTHER};
struct Person {char name[100];enum Gender gender;};
int main(void){struct Person p;int g;scanf(" %99[^\n]",p.name);scanf("%d",&g);p.gender=(enum Gender)g;
const char *label=p.gender==MALE?"Male":p.gender==FEMALE?"Female":p.gender==OTHER?"Other":"Invalid";
printf("Name: %s\nGender: %s\n",p.name,label);return 0;}
