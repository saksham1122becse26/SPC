//Evaluate Expressions by Operator Precedence
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    int p,q,r,s;
    scanf("%d %d %d", &a,&b,&c);
     p = a + b * c;
    q = a + b << c;
    r = a | b & c;
    s = a - b >> 1;
    printf("%d\n%d\n%d\n%d\n", p,q,r,s);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
