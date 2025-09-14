#include <stdio.h>

int main() {
    long long t, n, s, cnt;
    
    scanf("%lld", &t);
    
    while(t--){
        scanf("%lld %lld", &n, &s);
        
        cnt = 0;
        long long ans[100000];
        
        if(n * (n + 1) / 2 < s){
            printf("-1\n");
            continue;
        }
        else{
            while(s && n > 0){
                if(n <= s){
                    s -= n;
                    ans[cnt] = n;
                    cnt++;
                }
                n--;
            }
            
            printf("%lld", cnt);
            for(int i = 0; i < cnt; i++)
                printf(" %lld", ans[i]);
        }
        printf("\n");
    }

    return 0;
}