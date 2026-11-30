/*
Q145: Return a structure containing top student's details from a function.
*/

#include <stdio.h>
struct Student {char name[100];int roll_no;float marks;};
struct Student topStudent(const struct Student s[],int n){int best=0;
for(int i=1;i<n;i++)if(s[i].marks>s[best].marks)best=i;return s[best];}
int main(void){int n;struct Student s[1000];scanf("%d",&n);if(n<1||n>1000)return 1;
for(int i=0;i<n;i++){scanf(" %99[^\n]",s[i].name);scanf("%d %f",&s[i].roll_no,&s[i].marks);}
struct Student best=topStudent(s,n);
printf("Name: %s\nRoll: %d\nMarks: %.2f\n",best.name,best.roll_no,best.marks);return 0;}
