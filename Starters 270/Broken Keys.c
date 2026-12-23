#include <stdio.h>
int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int N;
        char S[101];
        int possible[26];
        scanf("%d", &N);
        scanf("%s", S);
        for (int i = 0; i < 26; i++) {
            possible[i] = 1;
        }
        int i = 0;
        while (i < N) {
            int count = 0;
            char ch = S[i];
            while (i < N && S[i] == ch) {
                count++;
                i++;
            }
            if (count % 2 != 0) {
                possible[ch - 'a'] = 0;
            }
        }
        for (int i = 0; i < 26; i++) {
            if (possible[i] == 1) {
                printf("%c", 'a' + i);
            }
        }
        printf("\n");
    }
    return 0;
}
