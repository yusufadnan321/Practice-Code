#include <stdio.h>
int main (){

  float x, y, sum, subtract, multiplication, division;

  printf("Enter Two Number :");

     scanf("%f %f", &x, &y);

  //sum
  sum=x+y;
  printf("Sum of the two number %.2f\n",sum);

  //subtract
  subtract=x-y;
  printf(" subtract of two number %.2f\n",subtract);

  //multiplication
  multiplication=x*y;
  printf("multiplication of two number %.2f\n",multiplication);

  //division
  division=x/y;
  printf("division of two number %.2f\n",division);
return 0;



}
