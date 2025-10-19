#include<stdio.h>
int main(){
int row,col;
 int arr1[2][2]={{1,2},{3,5}};

   for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
     printf("%d ",arr1[i][j]);
   }
   printf(" \n");
   }
 /*if(arr1==arr2){
    printf("array are same");
 }else{
 printf("are not same");
 }*/
return 0;

}
