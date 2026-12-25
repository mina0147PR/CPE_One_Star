#include <stdio.h>
int main(){
    int place_x, place_y;
    int x, y;
    char direction; 
    char go [110];
    int lost;
    int mark[55][55] = {0};  //標記 給大於50避免超過
    //char direction [4] = {N,E,S,W};
    if (scanf("%d %d",&place_x,&place_y) != 2){
        return 0;
    }
    
    while (scanf("%d %d %c",&x, &y, &direction) == 3){
        scanf("%s",go);
        lost = 0;
        for (int i = 0; go[i] != '\0'; i++){
            if (go[i] == 'R'){
                if (direction == 'N'){
                    direction = 'E';
                }else if (direction == 'E'){
                    direction = 'S';
                }else if (direction == 'S'){
                    direction = 'W';
                }else if (direction == 'W'){
                    direction ='N';
                }
                
            }else if(go[i] == 'L'){
                if (direction == 'N'){
                    direction = 'W';
                }else if (direction == 'E'){
                    direction = 'N';
                }else if (direction == 'S'){
                    direction = 'E';
                }else if (direction == 'W'){
                    direction ='S';
                }
                
            }else if(go[i] == 'F'){
                int next_x = x;
                int next_y = y;
                
                if (direction == 'N'){
                    next_y++;
                }else if (direction == 'E'){
                    next_x++;
                }else if (direction == 'S'){
                    next_y--;
                }else if (direction == 'W'){
                    next_x--;
                }
                
                if (next_x > place_x || next_y > place_y || next_x < 0 || next_y < 0){
                    if (mark[x][y] == 1){
                        continue;
                    }else{
                        mark[x][y] = 1;
                        lost = 1;
                        break;
                    }
                }else{
                    x = next_x;
                    y = next_y;
                }
            }
        }
        if (lost) {
            printf("%d %d %c LOST\n", x, y, direction);
        } else {
            printf("%d %d %c\n", x, y, direction);
        }
    }
    
    return 0;
}
