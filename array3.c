#include <stdio.h>
int main(){
    int size;
    printf("enter the size of array: ");
    scanf("%d",&size);
    int marks[size];
    for (int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    }
    int element;
    printf("enter the element to search: ");
    scanf("%d",&element);
    int found=0;
    for (int i=0;i<size;i++){
        if (marks[i]==element){
            found=0;
            break;
        }
    }
    if (found==0){
        printf("element is present in array\n");
    }
    else{
        printf("element is not present in array\n");
    }
return 0;
}