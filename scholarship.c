#include<stdio.h>
void main(){
    int marks,income;
    printf("Enter the marks and income");
    scanf("%d %d",&marks,&income);
    while(marks<0 || marks>100 || income<0){
        printf("Invalid input. Please enter valid marks (0-100) and income (>=0): ");
        scanf("%d %d",&marks,&income);
    }
    if (marks>=85 && income<=300000){
    printf("Scholarship granted");
    }
    else{
        printf("Scholarship not granted");
    }
}