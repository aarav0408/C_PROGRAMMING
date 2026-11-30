/*
Q110: Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.
*/

#include <stdio.h>
int main(void){int n,k,a[10000];scanf("%d",&n);if(n<1||n>10000)return 1;
for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);if(k<1||k>n)return 1;
for(int i=0;i<=n-k;i++){int mx=a[i];for(int j=i+1;j<i+k;j++)if(a[j]>mx)mx=a[j];printf("%s%d",i?" ":"",mx);}puts("");return 0;}
