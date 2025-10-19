#include<stdio.h>
 int plus(int arr[],int size){
     int sum=0;
     for ( int i=0; i<size;i++){
        sum=sum+arr[i];
     }

   return sum;
 }
int main(){
  int arr[5];
  int i;

  for (int i=0;i<5 ;i++){
    printf("enter the numer %d :",i+1);
    scanf("%d",&arr[i]);
  }
 int sum=plus(arr,5);
 printf("sum of the arr is %d",sum);

return 0;
}
