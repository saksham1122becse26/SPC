//Profit and Loss
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int cp,sp;
    scanf("%d %d", &cp,&sp);
    if( sp > cp){
        printf("Profit\n");
        printf("%d", sp-cp);
    }
    else if(cp>sp){
        printf("Loss\n");
        printf("%d", cp-sp);
    }
    else{
        printf("No Profit No Loss");
    }
