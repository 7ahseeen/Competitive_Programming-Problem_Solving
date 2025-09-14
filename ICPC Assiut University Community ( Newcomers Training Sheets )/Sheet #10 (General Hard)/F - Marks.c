#include <stdio.h>

int main() {
    int n, m;
    
    int gradebook[100][100];
    int max_grade[100];
    
    scanf("%d %d", &n, &m);
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            scanf("%1d", &gradebook[i][j]);
        }
    }
    
    for(int j = 0; j < m; j++){
        int mx = 0;
        
        for(int i = 0; i < n; i++){
            if(mx < gradebook[i][j])
                mx = gradebook[i][j];
        }
        max_grade[j] = mx;
    }
    
    int cnt = 0;
    int successful[100] = {0};
    
    for(int j = 0; j < m; j++){
        for(int i = 0; i < n; i++){
            if(gradebook[i][j] == max_grade[j]){
                successful[i] = 1;
            }
        }
    }
    
    for(int i = 0; i < n; i++)
        if(successful[i])
            cnt++;

    printf("%d", cnt);

    return 0;
}