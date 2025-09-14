#include <stdio.h>
#include <string.h>


int main(){
    
    char str[101];
    
    scanf("%s", str);
    
    int len = strlen(str), i = 0;
    
    while(i < len){
        if(str[i] == '?' && str[len - i - 1] != '?'){
            str[i] = str[len - i - 1];
        }
        else if(str[i] == '?' && str[len - i - 1] == '?'){
            str[i] = 'a';
        }
        else if(str[i] != '?' && str[len - i - 1] != '?' && str[i] != str[len - i - 1]){
            printf("-1");
            return 0;
        }
        i++;
    }
    
    printf("%s", str);
    
    return 0;
}