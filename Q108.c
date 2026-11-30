/*
Q108: Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.
*/

#include <stdio.h>
int main(void){int n,a[10000];long long out[10000],p=1;scanf("%d",&n);if(n<0||n>10000)return 1;
for(int i=0;i<n;i++)scanf("%d",&a[i]);
for(int i=0;i<n;i++){out[i]=p;p*=a[i];}p=1;
for(int i=n-1;i>=0;i--){out[i]*=p;p*=a[i];}
for(int i=0;i<n;i++)printf("%s%lld",i?" ":"",out[i]);puts("");return 0;}
