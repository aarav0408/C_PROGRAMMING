/*
Q102: Write a Program to take a sorted array arr[] and an integer x as input, find the index (0-based) of the smallest element in arr[] that is greater than or equal to x and print it. This element is called the ceil of x. If such an element does not exist, print -1. Note: In case of multiple occurrences of ceil of x, return the index of the first occurrence.
*/

#include <stdio.h>
int main(void){int n,a[10000],x,ans=-1;scanf("%d",&n);if(n<0||n>10000)return 1;
for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);
int l=0,r=n-1;while(l<=r){int m=l+(r-l)/2;if(a[m]>=x){ans=m;r=m-1;}else l=m+1;}
printf("%d\n",ans);return 0;}
