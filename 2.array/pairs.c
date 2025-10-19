#include<stdio.h>
int main() {
    int n;
    printf("Enter the value of array :");
    scanf("%d",&n);
    int arr[n];

    for (int i = 0; i <=n-1; i++) {
        printf("Enter the number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int x;
    printf("enter the value of sum:");
    scanf("%d",&x);

    int totalpairs=0;
    for(int i=0;i<=n-1;i++){
      for(int j=i+1;j<=n-1;j++){
        if(arr[i]+arr[j]==x){
               totalpairs++;
               printf("(%d %d),",arr[i],arr[j]);
        }
      }
    }
    printf("array pairs is %d:%d \n",x,totalpairs);

    return 0;
}


