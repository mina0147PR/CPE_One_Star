#include <stdio.h>
int main(){
    long long int integer;
    long long int sum;
    while (scanf("%lld",&integer) != EOF){
        sum = 0;
        if (integer == 0){
            return 0;
        }
        while (integer != 0){
            sum = sum + integer%10;
            integer = integer/10;
            if (integer == 0 && sum/10 == 0){
                break;
            } 
            if (integer == 0){
                integer = sum;
                sum = 0;
            }
        }
        printf("%lld\n",sum);
    }
    
    return 0;
}



/*
//遞迴
#include <stdio.h>
long long int sum;

long long int operation(long long int n)
{
    if (n < 10)
    {
        return n;
    }
    sum = 0;
    while(n > 0)
    {
        sum = sum + n%10;
        n = n/10;
    }
    return operation(sum);
}


int main(){
    long long int integer;
    while(scanf("%lld",&integer) != EOF && integer != 0)
    {
        printf("%lld\n",operation(integer));
    }
    return 0;
    
}
*/