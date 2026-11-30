/*
Q143: Find and print the student with the highest marks.
*/

#include <stdio.h>
struct Student {char name[100];int roll_no;float marks;};
int main(void){int n,best=0;struct Student s[1000];scanf("%d",&n);if(n<1||n>1000)return 1;
for(int i=0;i<n;i++){scanf(" %99[^\n]",s[i].name);scanf("%d %f",&s[i].roll_no,&s[i].marks);
if(s[i].marks>s[best].marks)best=i;}
printf("Top student: %s, Roll: %d, Marks: %.2f\n",s[best].name,s[best].roll_no,s[best].marks);return 0;}
