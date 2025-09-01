#include<stdio.h>
void ReverseArray(int array[],int size){
    if(size==0){

        printf("Array is empty");
    }

    for(int i=0;i<size/2;i++){
        int temp = array[i];
        array[i]=array[size-i-1];
        array[size-i-1] = temp;
    }

    printf("\n Display the array ");
    for(int i=0;i<size;i++){
        printf("%d",&array[i]);
        printf(" ");
    }
}

int main(){
    int size;
    printf("Enter the size of array :");
    scanf("%d",&size);
    int array[size];
    printf("\n Enter the elements in the array ");
    for(int i=0;i<size;i++){
        scanf("%d",&array[i]);
    }
    ReverseArray(array,size);
    return 0;
}