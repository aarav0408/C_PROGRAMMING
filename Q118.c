/*
Q118: Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number
*/

#include <stdio.h>
int main(void){int n,x;long long sum;scanf("%d",&n);if(n<0)return 1;
sum=(long long)n*(n+1)/2;for(int i=0;i<n;i++){scanf("%d",&x);sum-=x;}
printf("%lld\n",sum);return 0;}
