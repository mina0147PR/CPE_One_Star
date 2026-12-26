#include <stdio.h>
int main(){
    long long int s, d;
    while (scanf("%lld %lld",&s, &d) == 2){
        while (d>0){
            d = d-s;
            s++;
        }
        s--;
        printf("%lld\n",s);
    }
}