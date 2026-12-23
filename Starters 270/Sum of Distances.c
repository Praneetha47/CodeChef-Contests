#include <stdio.h>
#include <stdlib.h>
int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        long long A, B, D;
        scanf("%lld %lld %lld", &A, &B, &D);
        long long diff = llabs(A - B);
        if (D < diff) {
            printf("0\n");
        }
        else if (D == diff) {
            printf("%lld\n", diff + 1);
        }
        else if ((D - diff) % 2 == 0) {
            printf("2\n");
        }
        else {
            printf("0\n");
        }
    }
    return 0;
}
