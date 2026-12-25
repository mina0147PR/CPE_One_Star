#include <stdio.h>
int main(){
    int n, l;
    int count;
    if (scanf("%d",&n) != 1){
        return 0;
    }
    for (int i = 0; i < n; i++){
        scanf("%d",&l);
        int train[l];
        count = 0;
        for (int j = 0; j < l; j++){    //輸入
            scanf("%d",&train[j]);
        }
            
        //交換
        for (int k = 0; k < l-1; k++){
            for (int t = 0; t < l-1-k; t++){
                if (train[t] > train[t+1]){
                    int tmp = train[t];
                    train[t] = train[t+1];
                    train[t+1] = tmp;
                    count++;
                }
            }
        }
        printf("Optimal train swapping takes %d swaps.\n", count);
    }
    
    return 0;
}