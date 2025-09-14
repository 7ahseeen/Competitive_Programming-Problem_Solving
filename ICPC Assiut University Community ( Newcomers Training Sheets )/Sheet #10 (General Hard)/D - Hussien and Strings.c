#include <cstring>
#include <stdio.h>

int main() {
    char A[100001], B[100001];

    scanf("%s", A);
    scanf("%s", B);
    int len = strlen(A);

    if (len != strlen(B)) {
        printf("NO\n");
        return 0;
    }

    int miss[2], cnt = 0;

    for (int i = 0; i < len; i++) {
        if (A[i] != B[i]) {
            if (cnt < 2)
                miss[cnt] = i;
            cnt++;
        }
    }

    if (cnt == 2) {
        if (A[miss[0]] == B[miss[1]] && A[miss[1]] == B[miss[0]]) {
            printf("YES\n");
        }
        else {
            printf("NO\n");
        }
    }
    else if (cnt == 0) {
            int freq[26] = {0};
            int hasCopy = 0;
            for (int i = 0; i < len; i++) {
                freq[A[i] - 'a']++;
                if (freq[A[i] - 'a'] > 1) {
                    hasCopy = 1;
                    break;
                }
            }

            if (hasCopy) {
                printf("YES\n");
            }
            else {
                printf("NO\n");
            }
    }
    else {
        printf("NO\n");
    }

    return 0;
}
