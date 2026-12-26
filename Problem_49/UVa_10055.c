#include <stdio.h>

int main()
{
    long long int a,b;
    while(scanf("%lld %lld",&a, &b) == 2)
    {
        long long int diff;
        if(a > b)
        {
            diff = a - b;
        }
        else
        {
            diff = b - a;
        }
        printf("%lld\n",diff);
    }
    return 0;
}