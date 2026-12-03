// take 5marks of 5 subjects of the student
// find the average marks


#include<stdio.h>
int main(){
    int a,b,c,d,e;
    printf("enter the marks of the first subject");
    scanf("%d",&a);
    printf("enter the marks of the second subject");
    scanf("%d",&b);
    printf("enter the marks of the third subject");
    scanf("%d",&c);
    printf("enter the marks of the fourth subject");
    scanf("%d",&d);
    printf("enter the marks of the fifth subject");
    scanf("%d",&e);
    // scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    int average = (a+b+c+d+e)/5;
    printf(" the average of 5 subjects is %d",average);
    




}