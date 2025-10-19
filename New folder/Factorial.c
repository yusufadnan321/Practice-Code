#include <stdio.h>

int factorial(int n){
return (n==1 || n==0) ? 1 : n *factorial(n-1);
}
int main (){
    int number,i;

    for(i=0;i<10;i++){

    printf("Enter a number:");
      scanf("%d",&number);

    int result =factorial(number);

    printf("Factorial of %d is %d\n", number , result);
    }
    return 0;
}
