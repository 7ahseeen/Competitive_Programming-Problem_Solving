#include <stdio.h>
#include <string.h>


int main(){
    
    char a[200001], b[200001];
    
    scanf(" %s %s", a, b);
    
    int x1 = strlen(a), x2 = strlen(b), n = 0;
    
    if(x1 < x2){
        while(x1 != 0 && a[x1 - 1] == b[x2 - 1]){
            x1--;
            x2--;
        }
    }
    else{
        while(x2 != 0 && a[x1 - 1] == b[x2 - 1]){
            x1--;
            x2--;
        }
    }
    
    printf("%d", x1 + x2);
    
    return 0;
}