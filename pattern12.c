#include <stdio.h>

int main() {
int N, i, j;

scanf("%d", &N);

for (i = 1; i <= N; i++) {
    for (j = 1; j <= i; j++) {6
        printf("%d", 2 * j - 1);
    }
    printf("\n");
}

return 0;


}