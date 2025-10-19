#include<stdio.h>
int main(){
 int marks[10];
 int i;
   for ( i=0; i<10; i++){
     printf("Enter the mark of studnet %d :",i+1);
     scanf("%d",&marks[i]);
   }

   for ( i=0; i<10; i++){
    if (marks[i]<35){
        printf("%d ",marks[i]);

    }
   }


return 0;
}
