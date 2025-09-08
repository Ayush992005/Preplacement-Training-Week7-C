#include <stdio.h>
#include <string.h>
int isPal(char s[],int l,int r){
    if(l>=r) return 1;
    if(s[l]!=s[r]) return 0;
    return isPal(s,l+1,r-1);
}
int main(){
    char s[]="madam";
    printf("%s", isPal(s,0,strlen(s)-1)?"Yes":"No");
    return 0;
}
