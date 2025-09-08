#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

int distinct(char *s,int l,int r){
    int freq[256]={0},count=0;
    for(int i=l;i<=r;i++) if(!freq[(int)s[i]]++) count++;
    return count;
}
int countSubstr(char *s,int k){
    int n=strlen(s),ans=0;
    for(int i=0;i<n;i++)
        for(int j=i;j<n;j++)
            if(distinct(s,i,j)==k) ans++;
    return ans;
}
int main(){
    char s[]="abcbaa";
    printf("%d", countSubstr(s,2));
    return 0;
}
