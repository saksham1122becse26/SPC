//Left Rotate an Array by K Positions
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d", &n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    int k;
    scanf("%d", &k);
    for(int i=0;i<n;i++){
        printf("%d ", a[(i+k)%n]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
