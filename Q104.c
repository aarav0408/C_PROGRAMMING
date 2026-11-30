/*
Q104: Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most one pivot integer for the given input.
*/

#include <stdio.h>
#include <math.h>
int main(void){long long n;scanf("%lld",&n);if(n<1)return 1;
long long sum=n*(n+1)/2;long long x=(long long)sqrt((double)sum);
while(x>0 && x>sum/x)x--;while((x+1)>0 && (x+1)<=sum/(x+1))x++;
printf("%lld\n",x*x==sum?x:-1LL);return 0;}
