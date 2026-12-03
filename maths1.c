#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main(void){
   double n;
   printf("Enter a number: ");
   if (scanf("%lf", &n) != 1) {
      printf("Invalid input.\n");
      return EXIT_FAILURE;
   }

   printf("Square root of the number is %.3lf\n", sqrt(n));
   printf("ceiling value of the number %.2lf\n", ceil(4.8));
   printf("floor value of the number is %.2lf\n",floor(4.8)); 
   printf("the power of a number is %.2lf\n", pow(2,3));
   return EXIT_SUCCESS;
}