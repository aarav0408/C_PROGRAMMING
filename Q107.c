/*
Q107: Write a program to take an array arr[] of integers as input, the task is to find the previous greater element for each element of the array in order of their appearance in the array. Previous greater element of an element in the array is the nearest element on the left which is greater than the current element. If there does not exist next greater of current element, then previous greater element for current element is -1.  N.B: - Print the output for each element in a comma separated fashion. - Do not use Stack, use brute force approach (nested loop) to solve.
*/

#include <stdio.h>
int main(void){int n,a[10000];scanf("%d",&n);if(n<0||n>10000)return 1;
for(int i=0;i<n;i++)scanf("%d",&a[i]);
for(int i=0;i<n;i++){int ans=-1;for(int j=i-1;j>=0;j--)if(a[j]>a[i]){ans=a[j];break;}
printf("%s%d",i?", ":"",ans);}putchar('\n');return 0;}
