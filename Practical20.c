//Find the Unique Element using XOR
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,a;
    int unique = 0;
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        scanf("%d", &a);
        unique= unique ^ a;
    }
    printf("%d", unique);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
