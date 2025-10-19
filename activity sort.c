// Online C compiler to run C program online
#include <stdio.h>

struct Activity {
    int start, end;
};

void sortActivity(struct Activity arr[], int size){
    struct Activity t;

    for(int i =0; i<size-1;i++){
        for(int j=0; j<size-1-i;j++){
            if(arr[j].end>arr[j+1].end){
                t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }
}

void activitySelection(struct Activity arr[], int size){
    sortActivity(arr,size);
    int lastSelected=0;

    printf("%d,%d\n", arr[0].start,arr[0].end);

    for(int i=1; i<size;i++){
        if(arr[i].start>=arr[lastSelected].end){
            printf("{%d,%d}\n",arr[i].start, arr[i].end);
            lastSelected=i;
        }
    }
}

int main() {
 struct  Activity arr[]= {{1, 2}, {3, 4}, {0, 6}, {5, 7}, {8, 9}, {5, 9}};

 int size = sizeof(arr)/sizeof(arr[0]);

 activitySelection(arr, size);

    return 0;
}
