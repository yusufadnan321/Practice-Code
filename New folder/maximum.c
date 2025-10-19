#include <stdio.h>
int main (){

 float i,n1,n2,n3;

  printf("Enter three number:\n");
      scanf("%f %f %f",&n1,&n2,&n3);

if (n1>n2 && n1>n3)
     printf(".2%f is maximum number",n1);
if (n2>n1 && n2>n3)
     printf(".2%f is maximum number",n2);
else
     printf("%.2f is maximum number",n3);

 return 0;
}
