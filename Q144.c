/*
Q144: Write a function that accepts a structure as parameter and prints its members.
*/

#include <stdio.h>
struct Student {char name[100];int roll_no;float marks;};
void display(struct Student s){printf("Name: %s\nRoll: %d\nMarks: %.2f\n",s.name,s.roll_no,s.marks);}
int main(void){struct Student s;scanf(" %99[^\n]",s.name);scanf("%d %f",&s.roll_no,&s.marks);
display(s);return 0;}
