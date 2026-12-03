#include<stdio.h>
int main(){
    int size,product=1,sum=0;
    printf("Enter the size of the array->");
    scanf("%d", &size);
    int marks[size];

for(int i=0; i<size; i++){
    scanf("%d", &marks[i]);

}         
int min=marks[0];

for(int i=0; i<size;i++){

product=product*marks[i];



}
int max=marks[0];
for(int i=0; i<size; i++){
    sum=sum+marks[i];

}
min=marks[0];
for(int i=1;i<size;i++){
    if (marks[i]<min){

}

}
max=marks[0];
for(int i=1;i<size;i++){
    if(marks[i]>max){

    }
}

printf("The product of all the elements is: %d\n", product);
printf("The sum of all the elements is: %d\n", sum);
printf("The minimum of all the elements is: %d\n", min);
printf("The maximum of all the elements is: %d\n", max);



}