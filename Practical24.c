//Digital Root Using do-while Loop
#include <stdio.h>
int main() {
    long long n;
    scanf("%lld", &n);
    int rounds = 0;
    do {
        long long s = 0;
        while (n > 0) {
            s += n % 10;
            n /= 10;
        }
        n = s;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
