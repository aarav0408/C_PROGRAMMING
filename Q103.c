/*
Q103: Write a Program to take an array of integers as input, calculate the pivot index of this array. The pivot index is the index where the sum of all the numbers strictly to the left of the index is equal to the sum of all the numbers strictly to the index's right. If the index is on the left edge of the array, then the left sum is 0 because there are no elements to the left. This also applies to the right edge of the array. Print the leftmost pivot index. If no such index exists, print -1.
*/

#include <stdio.h>
int main(void){int n,a[10000];long long total=0,left=0;scanf("%d",&n);if(n<0||n>10000)return 1;
for(int i=0;i<n;i++){scanf("%d",&a[i]);total+=a[i];}
for(int i=0;i<n;i++){if(left==total-left-a[i]){printf("%d\n",i);return 0;}left+=a[i];}
puts("-1");return 0;}
