#include<stdio.h>
int main(){
   int rows,cols;

   printf("Enter the number of the rows:");
    scanf("%d",&rows);

  printf("Enter the number of the cols:");
   scanf("%d",&cols);
int i,j;
int matrix1[rows][cols], matrix2[rows][cols], sum[rows][cols];

 printf("Enter the elements of first matrix:");
  for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
        scanf("%d",&matrix1[i][j]);
    }
  }
 printf("Enter the elements of second matrix:");
  for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
        scanf("%d",&matrix2[i][j]);
    }
  }
 printf("sum of to matrix is:\n ");
for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
     sum[i][j]=matrix2[i][j]+matrix1[i][j];
    }
}
for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
     printf("%d ",sum[i][j]);
    }
    printf("\n");
}

return 0;
}
