//Operator Associativity
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    int p,q,r;
    scanf("%d %d %d", &a,&b,&c);
   p =  a / b * c;
    q = a - b - c;
    r = a % b * c;
    printf("%d\n%d\n%d\n", p,q,r);
     b -= c;
    a = a-b;
    printf("%d", a);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
