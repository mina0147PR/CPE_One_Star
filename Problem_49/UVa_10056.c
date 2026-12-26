#include <stdio.h>
int s;
int n,i;
double p;

int main()
{
    scanf("%d",&s);
    for(int j = 0; j < s; j++)
    {
        scanf("%d %lf %d",&n, &p, &i);
        double pi = 1.0;
        double piu = 1.0;
        
        if(p == 0)
        {
            printf("0.0000\n");
            continue;
        }
        
        for(int k = 0; k < n; k++)
        {
            if(k < i-1)
            {
                piu = pi * (1.0 - p);
            }
            pi = pi * (1.0 - p);
        }
        pi = (p*piu)/(1.0 - pi);
        printf("%.4lf\n",pi);
    }
    return 0;
}