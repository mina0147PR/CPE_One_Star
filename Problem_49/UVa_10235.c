//c
#include <stdio.h>

int main(){
    char word [30];
    int prime_number = 1;
    
    //轉成數字算總和
    while (scanf("%s",&word) != EOF){
        int sum = 0;
        for(int i = 0; word[i] != '\0'; i++){
            if (word[i] >= 'a' && word[i] <= 'z'){          //字元要單引號
                sum += (word[i]-'a' + 1);
            }
            else if (word[i] >= 'A' && word[i] <= 'Z'){
                sum = sum + (word[i] - 'A' + 27);
            }
        }
        
        //判斷質數   //拆成012和其他數
        if (sum == 0){
            return 0;
        }
        else if(sum == 1){
            prime_number = 1;
        }
        else if(sum == 2){
            prime_number = 1;
        }
        else if(sum >= 3){
            for(int i = 2; i*i <= sum; i++){
                if (sum % i == 0){
                    prime_number = 0;
                    break;
                }
            }
        }
        
        if (prime_number == 1){
            printf("It is a prime word.\n");
        }else{
            printf("It is not a prime word.\n");
        }
    }
    
    return 0;
}