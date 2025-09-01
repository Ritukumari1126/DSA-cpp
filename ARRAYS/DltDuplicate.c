#include<stdio.h>
void removeDuplicates(int arr[],int size){
    for(int i=0;i<size-1;i++){
        for(int j=1;j<size;j++){
            if(arr[i]==arr[j]){
                for(int k=j;k<size;k++){
                    arr[k]=arr[k+1];
                }
            }
            size--;
           
        } 
    }  
}

void DisplayArray(int arr[],int size){
      for(int i=0;i<size;i++){
        printf("%d",arr[i]);
        printf(" ");
    }
}
int main(){
    int size;
    printf("Enter the size :");
    scanf("%d",&size);
    int arr[size];
    printf("\n Enter the elments in the array :");
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    removeDuplicates(arr,size);
    DisplayArray(arr,size);
    return 0;
}



