#include <stdio.h>
#include <math.h>
int main(){

  float Area,r,Pi=3.1416;

  printf("Enter the value of radius:");
    scanf("%f",&r);

   Area=r*pow(Pi,2);

   printf("The area of circle is %.2f",Area);


return 0;
}
