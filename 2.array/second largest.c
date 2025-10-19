#include<stdio.h>
int main(){
  int n;

  printf("enter the value of array size :");
  scanf("%d",&n);
  int arr[n];

  for(int i=0;i<=n-1;i++){
    printf("Enter the value of %d :",i+1);
    scanf("%d",&arr[i]);
  }
  int max=arr[0];
  for(int i=0;i<n-1;i++){
    if(max<arr[i]){
            max=arr[i];
    }
  }
  int smax=arr[0];
  for(int i=0;i<n-1;i++){
    if(arr[i]!=max &&smax<arr[i]){
            smax=arr[i];
    }
  }
 printf("max value is :%d\n",smax);
 return 0;
 }

