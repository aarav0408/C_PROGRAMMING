/*
Q113: Write a program to take an integer array arr and an integer k as inputs. The task is to find the kth smallest element in the array. Print the kth smallest element as output.
*/

#include <stdio.h>
#include <stdlib.h>
int cmp(const void *x,const void *y){int a=*(const int*)x,b=*(const int*)y;return (a>b)-(a<b);}
int main(void){int n,k,a[10000];scanf("%d",&n);if(n<1||n>10000)return 1;
for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);if(k<1||k>n)return 1;
qsort(a,n,sizeof a[0],cmp);printf("%d\n",a[k-1]);return 0;}
