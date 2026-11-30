/*
Q105: Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than ⌊n / 2⌋ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.
*/

#include <stdio.h>
int main(void){int n,a[10000],candidate=0,count=0,occ=0;scanf("%d",&n);if(n<1||n>10000)return 1;
for(int i=0;i<n;i++){scanf("%d",&a[i]);if(count==0)candidate=a[i];count+=(a[i]==candidate)?1:-1;}
for(int i=0;i<n;i++)if(a[i]==candidate)occ++;
printf("%d\n",occ>n/2?candidate:-1);return 0;}
