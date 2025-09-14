#include <stdio.h>
#include <math.h>

int main() {
    int n;
    scanf("%d", &n);
    
    long long x;
    
    double sum_log = 0;
    
    for(int i = 0; i < n; i++){
        scanf("%lld", &x);
        sum_log += log10((double)x);
    }
    
    long long ans = (long long)ceil(pow(10,sum_log/n));
    
    printf("%lld", ans);

    return 0;
}