#include<stdio.h>
int main(){
  int r,c;
  int i,j;
  printf("Enter the value of rows :");
  scanf("%d",&r);

  printf("Enter the value of colum :");
  scanf("%d",&c);
  int arr[r][c];

  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
    printf("Enter the value of %d,%d:",i,j);
    scanf("%d",&arr[i][j]);
   }
  }
  int max=arr[0][0];
  int max_i,max_j;
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
      if(max<arr[i][j]){
        max=arr[i][j];
        max_i=i;
        max_j=j;
     }
   }
  }
 printf("max value is :%d\n",max);
 printf("max value index is (%d,%d)\n",max_i,max_j);

  int min=arr[0][0];
  int min_i,min_j;
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
      if(min>arr[i][j]){
        min=arr[i][j];
        min_i=i;
        min_j=j;
     }
   }
  }
 printf("min value is :%d\n",min);
 printf("min value index is (%d,%d)",min_i,min_j);


 return 0;
}

