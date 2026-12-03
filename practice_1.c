#include<stdio.h>
int main(void){
    int i=2;

    while(i<20){
        if(i%2==0){
            printf("%d ", i);
        }
        i=i+2;
    }

    return 0;
}