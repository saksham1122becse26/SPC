#include<stdio.h>
#include<limits.h>
void main() {
    short int a = 10;
    long int b = 30;
    
    printf("the size of variable a is : %zu bytes\n", sizeof(a));
    printf("the size of variable b is : %zu bytes\n", sizeof(b));
    printf(" the min range of short int %d and maxshort signed is %hd ,SHRT_MAX , SHRT_MIN");

}