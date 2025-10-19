#include<stdio.h>
int main(){

  float first,second,bar;

  printf("Enter the first value:");
    scanf("%f",&first);

  printf("Enter the second value:");
    scanf("%f",&second);

  bar=first;
  first=second;
  second=bar;

  printf("The swapping value of first is %.2f\n",first);
  printf("The swapping value of second is %.2f\n",second);

  return 0;

    }
