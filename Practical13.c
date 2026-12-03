//Sum and Average of Array Elements
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n , i,sum = 0;
    int marks[i];
    scanf("%d", &n);
    for(i=0;i<n;i++){
    scanf("%d", &marks[i]);
    sum += marks[i];
    }
    float avg=(float)sum/n;
    printf("%d\n" , sum);
    printf("%.2f\n", avg);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
