/*
Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.
*/

#include <stdio.h>
int main(void){int m,n,a[10000],b[10000],i=0,j=0,first=1;
scanf("%d",&m);if(m<0||m>10000)return 1;for(int k=0;k<m;k++)scanf("%d",&a[k]);
scanf("%d",&n);if(n<0||n>10000)return 1;for(int k=0;k<n;k++)scanf("%d",&b[k]);
while(i<m||j<n){int x;if(j==n||(i<m&&a[i]<=b[j]))x=a[i++];else x=b[j++];
printf("%s%d",first?"":" ",x);first=0;}puts("");return 0;}
