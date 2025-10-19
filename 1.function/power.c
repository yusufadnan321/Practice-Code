#include<stdio.h>
#include<math.h>

int main(){
  int a,b;
   printf("enter a number:");
    scanf("%d",&a);

 printf("enter a number:");
    scanf("%d",&b);

    int square=pow(a,b);
    printf("the root of the number %d is:%d",a,square);

    return 0;
}

