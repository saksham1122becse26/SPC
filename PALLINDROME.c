#include<stdio.h>
void main(){
    long long int n;
    long long int reverse=0;
    
    printf("ENTER THE NUMBER");
    scanf("%lld",&n);
    long long int original=n;b

    while(n>0){
        int digit = n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
        if(reverse==original){

        printf("pallindrome");

        }
        else{
            printf(" not a pallindrome");
        }

    }
