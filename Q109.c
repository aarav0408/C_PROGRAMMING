/*
Q109: Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.
*/

#include <stdio.h>
int main(void){int n,k,a[10000];long long sum=0,best;scanf("%d",&n);if(n<1||n>10000)return 1;
for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);if(k<1||k>n)return 1;
for(int i=0;i<k;i++)sum+=a[i];best=sum;
for(int i=k;i<n;i++){sum+=a[i]-a[i-k];if(sum>best)best=sum;}
printf("%lld\n",best);return 0;}
