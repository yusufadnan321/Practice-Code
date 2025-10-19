#include<stdio.h>
int main() {
    int n;
    printf("Enter the value of array :");
    scanf("%d",&n);
    int arr[n];
    int i;
    int sumeven;
    int sumodd;
    for (i = 0; i <=n-1; i++) {
        printf("Enter the number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    for(int i=0;i<=n-1;i++){
        if(i%2==0){
            sumeven+=arr[i];
        }else{
            sumodd+=arr[i];
        }
    }
     int difference=sumeven-sumodd;
    printf("array element is %d \n",difference);

    return 0;
}

