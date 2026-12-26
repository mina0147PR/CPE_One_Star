#include <stdio.h>

int main()
{
    int cola;
    int count;
    int empty;
    int borrow;
    
    while(scanf("%d",&cola) != EOF)
    {
        borrow = 0;
        count = 0;
        empty = 0;
        
        if(cola%3 == 2)     //差一瓶3先借一瓶
        {
            empty++;
            borrow = 1;
        }
        
        while(cola + empty > 2)
        {
            if((cola+empty)%3 == 1 && borrow == 0)
            {
                borrow = 1;
                empty++;
            }
            count += cola;
            int new_cola = (cola+empty) / 3;
            int new_empty = (cola+empty)%3;
            empty = new_empty;
            cola = new_cola;
        }
        if((cola+empty) == 2 && borrow == 0)
            {
                borrow = 1;
                empty++;
                count += cola;
                cola = 1;
            }
        count += cola;
        
        printf("%d\n",count);
    }
    
    return 0;
}