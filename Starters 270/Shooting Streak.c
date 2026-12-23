#include <stdio.h>
int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int N, score = 0;
        char S[101];
        scanf("%d", &N);
        scanf("%s", S);
        for (int i = 0; i < N; i++) {
            if (S[i] == '1') {
                if (i > 0 && S[i - 1] == '1') {
                    score += 2;
                } 
                else {
                    score += 1;
                }
            }
        }
        printf("%d\n", score);
    }
    return 0;
}
