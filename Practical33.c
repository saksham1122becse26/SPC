//Even/Odd and Divisible by 5 Using Ternary Operator
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d", &n);
    if(n%2==0){
        printf("Even\n");
}
    else{
printf("Odd\n");
    }
    (n%2==0 && n%5==0)? printf("Divisible by 2 and 5") : printf("Not divisible by both");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
