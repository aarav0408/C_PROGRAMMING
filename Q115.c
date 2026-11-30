/*
Q115: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".
*/

#include <stdio.h>
#include <string.h>
int main(void){char s[10000],t[10000];int freq[26]={0};
if(scanf("%9999s %9999s",s,t)!=2)return 1;
if(strlen(s)!=strlen(t)){puts("Not Anagram");return 0;}
for(int i=0;s[i];i++){if(s[i]<'a'||s[i]>'z'||t[i]<'a'||t[i]>'z')return 1;
freq[s[i]-'a']++;freq[t[i]-'a']--;}
for(int i=0;i<26;i++)if(freq[i]){puts("Not Anagram");return 0;}
puts("Anagram");return 0;}
