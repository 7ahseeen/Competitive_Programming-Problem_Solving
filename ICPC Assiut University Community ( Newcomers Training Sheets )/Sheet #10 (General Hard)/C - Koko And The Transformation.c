#include <stdio.h>


int main(){
    int n, m, x, sum1 = 0, sum2 = 0;
    
    scanf(" %d %d", &n, &m);
    
    while(n--){
        scanf(" %d", &x);
        sum1 += x;
    }
    
    while(m--){
        scanf(" %d", &x);
        sum2 += x;
    }
    
    if(sum1 == sum2)
        printf("Yes");
    else
        printf("No");
    
    return 0;
}