//Consecutive Sum Splits
#include <stdio.h>
int main()
{
    int n, count = 0;
    scanf("%d", &n);
    for(int i = 1; i < n; i++)
    {
        int sum = 0;
        for(int j = i; j < n; j++)
        {
            sum += j;
            if(sum == n)
            {
                for(int k = i; k <= j; k++)
                {
                    if(k > i)
                        printf(" ");
                    printf("%d", k);
                }
                printf("\n");
                count++;
                break;
            }
            if(sum > n)
                break;
        }
    }
    printf("%d", count);
    return 0;
}
