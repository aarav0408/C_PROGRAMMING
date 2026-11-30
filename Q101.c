/*
Q101: Write a Program to take a sorted array(say nums[]) and an integer (say target) as inputs. The elements in the sorted array might be repeated. You need to print the first and last occurrence of the target and print the index of first and last occurrence. Print -1, -1 if the target is not present.
*/

#include <stdio.h>
int main(void) {
    int n,a[10000],target,first=-1,last=-1;
    scanf("%d",&n); if(n<0||n>10000)return 1;
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    scanf("%d",&target);
    int lo=0,hi=n-1;
    while(lo<=hi){int mid=lo+(hi-lo)/2;if(a[mid]>=target){if(a[mid]==target)first=mid;hi=mid-1;}else lo=mid+1;}
    lo=0;hi=n-1;
    while(lo<=hi){int mid=lo+(hi-lo)/2;if(a[mid]<=target){if(a[mid]==target)last=mid;lo=mid+1;}else hi=mid-1;}
    printf("%d %d\n",first,last);return 0;
}
