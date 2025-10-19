#include <stdio.h>
#define ROWS 2
#define COLS 2
int main() {
   int a[ROWS][COLS], b[ROWS][COLS],c[ROWS][COLS];
   int i, j, identical=1;
   for(i=0;i<ROWS;i++){
       for(j=0;j<COLS;j++){
           printf("a[%d][%d]= ", i,j);
           scanf("%d", &a[i][j]);
       }
       printf("\n");
   }
   for(i=0;i<ROWS;i++){
       for(j=0;j<COLS;j++){
           printf("b[%d][%d]= ", i,j);
           scanf("%d", &b[i][j]);
       }
       printf("\n");
   }
   for(i=0;i<ROWS;i++){
       for(j=0;j<COLS;j++){
        if(a[i][j]==b[i][j]){
            printf("identical");
            return 0;
        }
   }
   }
       printf("not identical");

       return 0;
}
