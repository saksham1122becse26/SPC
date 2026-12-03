//Sum, Count and Maximum Until Zero
#include <stdio.h>
int main() {
    long long x, sum = 0, max = 0;
    int count = 0;
    do {
        scanf("%lld", &x);
        if (x != 0) {
            if (count == 0 || x > max)
                max = x;
            count++;
            sum += x;
        }
    } while (x != 0);
    if (count == 0) {
        printf("No numbers entered\n");
    } else {
        printf("Count = %d\n", count);
        printf("Sum = %lld\n", sum);
        printf("Max = %lld\n", max);
    }
    return 0;
}
