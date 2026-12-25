//檢測進位

#include <stdio.h>
int main(){
    int operation;
    long long int integer1, integer2;
    int tmp1 ,tmp2;
    
    while(scanf(("%lld %lld"), &integer1, &integer2) == 2){
        operation = 0;
        tmp1 = 0;
        tmp2 = 0;
        int tmp = 0;
        
        if (integer1 == 0 && integer2 == 0){
            break;
        }
        
        while (integer1 != 0 || integer2 != 0){
            tmp1 = integer1 % 10;
            tmp2 = integer2 % 10;
            integer1 = integer1 / 10;
            integer2 = integer2 / 10;
            if (tmp1 + tmp2 + tmp >= 10){
                operation++;
                tmp = 1;
            }else{
                tmp = 0;
            }
            
        }
        
        if (operation == 0){
            printf("No carry operation.\n");
        }else if(operation == 1){
            printf("%d carry operation.\n",operation);
        }else{
            printf("%d carry operations.\n",operation);
        }
        
    }
    
    return 0;
}
