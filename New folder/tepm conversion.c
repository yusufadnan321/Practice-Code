#include <stdio.h>
int main(){
 float Celsius,Fahrenheit;

 printf("Enter the Celsius:");
   scanf("%f",&Celsius);

   Fahrenheit=(Celsius*9/5)+32;

 printf("The Fahrenheit temperature is: %.2f",Fahrenheit);

 return 0;
}
