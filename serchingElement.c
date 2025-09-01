#include<stdio.h>
int main(){
    int arr[30];
    int i,num,search;
    int flag=0;
    printf("Enter the size of array: ");
    scanf("%d",&num);
    // enter the elements

    
    for(int i=0;i<num;i++){
        scanf("%d",&arr[i]);
    }

    // print the elements
     for(int i=0;i<num;i++){
        printf("%d",&arr[i]);
    }
    printf("enter the searching element");
    scanf("%d",&search);
    for(int i=0;i<num; i++){
        if(arr[i]==search){
            printf("element is found int index %d ",i);
            flag++;
        }
    }
    if(flag==1){
        printf("element is found");
    }

    if(flag==0){
        printf("element is not found");
    }

    return 0;
}