#include<stdio.h>
int main(){
  int r,c;

  printf("Enter the value of rows :");
  scanf("%d",&r);

  printf("Enter the value of colum :");
  scanf("%d",&c);


  int arr[r][c];
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
    printf("Enter the value:");
    scanf("%d",&arr[i][j]);
   }
  }
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            printf("%d ",arr[j][i]);
        }
        printf("\n");
    }
return 0;
}
