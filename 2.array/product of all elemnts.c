#include<stdio.h>
int findproduct(int arr[],int n){
  int result=1;
  for(int i=0;i<n ;i++){
    result=result*arr[i];
  }
  return result;
}
int main(){
  int n;

  printf("enter the value of array size :");
  scanf("%d",&n);

  int arr[n];
  for(int i=0;i<=n-1;i++){
    printf("Enter the value of %d :",i+1);
    scanf("%d",&arr[i]);
  }
  int product=findproduct(arr,n);
  printf("the product is:%d",product);
  return 0;
}
