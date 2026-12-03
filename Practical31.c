//Online Coding Contest Qualification
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    scanf("%d %d %d", &a,&b,&c);
    if(a==5 && b<=120 && c==0){
printf("Direct finalist");
    }
    else if(a==5 && b<=90 && b<=120 && c<=2){
printf("Qualified");
    }
    else if(a==4 && b<=120 && c<=2){
printf("Qualified");
    }
    else if(a==4 && b<90 && b>120 && c>2){
printf("Waitlisted");
    }
    else if(a==3 && c==0){
printf("Waitlisted");
    }
    else if(a==3 && c>0){
printf("Not qualified");
    }
    else{
        printf("Not qualified");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
