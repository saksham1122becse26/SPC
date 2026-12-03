#include<stdio.h>
void main(){
    int N,sum=0;
    printf(" Enter N-");
    scanf("%d",&N);
    for(int i = 2; i<=N; i+=2){
        sum+=i;
    }
    printf(" sum of even numbers from 1 to %d = %d",N,sum);

}