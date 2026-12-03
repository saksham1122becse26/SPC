//Second Largest Element
#include <stdio.h>
int main()
{
    int n, a[100];
    int largest, second;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    largest = a[0];
    second = -10001;
    for(int i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second && a[i] != largest)
        {
            second = a[i];
        }
    }
    if(second == -10001)
        printf("-1");
    else
        printf("%d", second);
    return 0;
}
