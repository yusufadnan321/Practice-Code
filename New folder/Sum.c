#include <stdio.h>
int main (){

  float i,x,y,sum;

for(i=0;i<10;i++){
    printf("Enter two number:");
       scanf("%f %f",&x,&y);

    sum=x+y;

    printf("Sum of two number is %.2f\n",sum);
}
return 0;
}
