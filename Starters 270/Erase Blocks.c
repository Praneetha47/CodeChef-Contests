#include <stdio.h>
int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int N;
        char S[200001];
        scanf("%d", &N);
        scanf("%s", S);
        long long freq[3] = {0, 0, 0};
        long long losing = 0;
        int changes = 0;
        for (int i = 0; i < N; i++) {
            if (i > 0 && S[i] != S[i - 1]) {
                changes++;
            }
            int rem = changes % 3;
            losing += freq[(rem + 2) % 3];
            freq[rem]++;
        }
        long long total = (long long)N * (N + 1) / 2;
        printf("%lld\n", total - losing);
    }
    return 0;
}
