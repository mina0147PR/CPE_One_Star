#include <stdio.h>
int main(){
    long long int integer;
    int len;
    int count;
    
    while (scanf("%lld",&integer) != EOF){
        int change[35];
        count = 0;
        len = 0;
        if (integer == 0){
            return 0;
        }
        while(integer != 0){
            change[len] = integer%2;
            if (integer%2 == 1){
                count++;
            }
            integer = integer/2;
            len++;
        }
        
        printf("The parity of ");
        for (int i = len-1; i>=0; i--){
            printf("%d",change[i]);
        }
        printf(" is %d (mod 2).\n", count);
    }
    
    return 0;
}