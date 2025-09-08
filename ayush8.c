#include <stdio.h>
long long power(int a,int b){
    if(b==0) return 1;
    return a*power(a,b-1);
}
int main(){
    printf("%lld", power(2,5));
    return 0;
}
