#include<stdio.h>

int selection_sort(int arr[],int n){
    for(int i=0;i<=(n-2);i++){
        int min = i;
        for(int j=i;j<=(n-1);j++){
            if(arr[j]<arr[min]){
                min = j;
            }
        }

        int temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;
    }
}

int bubble_sort(int arr[],int n){
    for(int i= n-1;i>=0;i--){
        for(int j=0;j<=i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
int main(){
    printf("hello");
    printf("\n");
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        printf("\n");

    }
    //selection_sort(arr,n);
    bubble_sort(arr,n);
     for(int i=0;i<n;i++){
        printf(" %d ",arr[i]);

    }
}