#include <stdio.h>
#include <ctype.h>

int main()
{
    char keyboard[50] = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    char input[1000];
    while(fgets(input, sizeof(input), stdin) != NULL)   //fgets回傳的是指標NULL，EOF是-1
    {
        
        for(int i = 0; input[i] != '\0'; i++)
        {
            if(isupper(input[i]))
            {
                input[i] = tolower(input[i]);
            }
            
            if(input[i] == ' ' || input[i] == "\n")
            {
                printf("%c",input[i]);
                continue;
            }
            
            for(int j = 0; keyboard[j] != '\0'; j++)
            {
                if(input[i] == keyboard[j])
                {
                    input[i] = keyboard[j-2];
                    printf("%c",input[i]);
                    break;
                }
            }
        }
    }
    
    return 0;
}