//Smallest of two numbers
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,m;
    scanf("%d %d", &n,&m);
    if(n>m){
        printf("%d",m);
    }
    else if(n<m){
        printf("%d", n);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
