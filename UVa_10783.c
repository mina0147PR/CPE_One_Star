#include <stdio.h>
int main(){
    int T;
    int a;
    int b;
    int sum;
    int count = 0;
    scanf("%d",&T);
    for (int i = 0; i<T; i++){
        scanf("%d %d",&a,&b);
        sum = 0;
        count ++;
        for(int j = a; j <= b; j++){
            if(j % 2 == 1){
                sum = sum + j;
            }
        }
        
        printf("Case %d: %d\n",count,sum);
    }
    return 0;
}