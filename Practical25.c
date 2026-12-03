//Leap Year Checker
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d", &n);
    if((n%4==0 && n%100!=0) || n%400==0){
printf("Leap Year");
    }
    else{
        printf("Not a Leap Year");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
