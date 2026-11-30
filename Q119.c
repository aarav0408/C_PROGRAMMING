/*
Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
*/

#include <stdio.h>
#include <stdlib.h>
int cmp(const void *a,const void *b){int x=*(const int*)a,y=*(const int*)b;return (x>y)-(x<y);}
int main(void){int n,a[10000];scanf("%d",&n);if(n<2||n>10000)return 1;
for(int i=0;i<n;i++)scanf("%d",&a[i]);qsort(a,n,sizeof a[0],cmp);
for(int i=1;i<n;i++)if(a[i]==a[i-1]){printf("%d\n",a[i]);return 0;}
puts("-1");return 0;}
