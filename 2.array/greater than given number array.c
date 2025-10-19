#include<stdio.h>
int main() {
    int n;
    printf("Enter the value of array :");
    scanf("%d",&n);
    int arr[n];

    int i;
    for (i = 0; i <=n-1; i++) {
        printf("Enter the number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int x;
    printf("enter the value of rang:");
    scanf("%d",&x);

    int count=0;
    for(int i=0;i<=n-1;i++){
     if(arr[i]>x){
        count++;
        printf("%d ",arr[i]);
     }
    }
    int y=count;
    printf("%d ",y);

    return 0;
}
