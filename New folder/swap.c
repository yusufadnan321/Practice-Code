#include <stdio.h>
int swap (int *a,int *b){

  int tam=*a;
      *a=*b;
      *b=tam;

   return;
}
int main(){
 int a,b;
 printf("Enter two number:");
 scanf("%d %d",&a,&b);

 swap(&a,&b);
 printf("swap value of a is %d and swap value of b is %d",a,b);
 return 0;

}
