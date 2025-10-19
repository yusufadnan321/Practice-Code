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
    for(int i=0;i<=n-1;i++){
        if(i%2==0){
            arr[i]+=10;
        }else{
            arr[i]*=2;
        }
    }
      for(int i=0;i<n-1;i++){
    printf("array element is %d \n",arr[i]);
    }
    return 0;
}
