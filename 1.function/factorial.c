#include<stdio.h>

  int factorial(int x){
   int fact=1;
    for (int i=1;i<=x;i++){

       fact=fact*i;
    }
       return fact ;
  }
int main(){

  int a;
  printf("Enter the value of n:");
  scanf("%d",&a);

  int f=factorial(a);
  printf("the factorial of %d is:%d",a,f);
 return 0;
}
