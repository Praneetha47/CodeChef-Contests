#include <stdio.h>
int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int N, K;
        scanf("%d %d", &N, &K);
        long long maxK = 1;
        for (int i = 1; i < N && maxK <= K; i++) {
            maxK *= 2;
        }
        maxK--;
        if (K > maxK) {
            printf("-1\n");
            continue;
        }
        int a[200001];
        for (int i = 0; i < N; i++) {
            a[i] = i + 1;
        }
        for (int i = 1; i <= K; i++) {
            int x = 2;
            int temp = i;
            while (temp % 2 == 0) {
                x++;
                temp /= 2;
            }
            int card = a[x - 1];
            for (int j = x - 1; j > 0; j--) {
                a[j] = a[j - 1];
            }
            a[0] = card;
        }
        for (int i = 0; i < N; i++) {
            printf("%d ", a[i]);
        }
        printf("\n");
    }
    return 0;
}
