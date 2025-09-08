#include <stdio.h>
long superDigit(long n){
    if(n<10) return n;
    long sum=0;
    while(n){ sum+=n%10; n/=10; }
    return superDigit(sum);
}
int main(){
    long n=9875; int k=4;
    long sum=0,tmp=n;
    while(tmp){ sum+=tmp%10; tmp/=10; }
    printf("%ld", superDigit(sum*k));
    return 0;
}
