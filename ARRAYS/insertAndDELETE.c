#include<stdio.h>
#define MAX_SIZE100

int insertElement(int arr[],int size,int pos,int element);
int DeleteElement(int arr[],int size,int pos);
void DisplayArray(int arr[],int size);

int main(){
    int arr[100];
    int size = 0;
    printf("Enter the size of element");
    scanf("%d",&size);
    int choice,ele,pos;
    printf ("\n Enter the elements in array : ");
    for(int i=0;i<size-1;i++){
    scanf("%d" , &arr[i]);
    }
    printf("\n Array operations name : ");
    printf("\n 1. Insert element  ");
    printf("\n 2. Delete an element ");
    printf("\n 3. Display the array ");
    printf("\n 4. Exit ");
    printf("\n Enter your choice :");
    scanf("%d" , &choice);
    switch(choice){
        case 1 : 
        printf("Enter the insert element ");
        scanf("%d", &ele);
        printf("Enter the position for inserting element ");
        scanf("%d", &pos);
        size = insertElement(arr,size,ele,pos);
        break;
        case 2 :
        printf("Enter the position for deleting element ");
        scanf("%d", &pos);
        size = DeleteElement(arr,size,pos);
        break;
        
        case 3 :
        printf("Display the array ");
        DisplayArray(arr,size);
        break;
        case 4 :
        printf("Exit");
        break;

        default:
        printf("Invalid choice please enter valid choice ");
        break;



    }

    return 0;
}

int insertElement(int arr[],int size,int element,int position){
    if(size>=100){
        printf("Array is full . Insertion failed ");
         return size;
    }
   

    if(position<0 || position>size){
        printf("Invalid position . Insertion failed ");
        return size;
    }

    for(int i=size-1; i>=position;i--){
        arr[i+1] = arr[i];
    }
    arr[position]=element;
    size++;

    printf("Insertion succeful");
    return size;

  

}

int DeleteElement(int arr[],int size,int position){
    if(size==0){
        printf("Array is empty . Deletion failed \n ");
        return size;
    }
    if(position<0 || position>=size){
        printf("Invalid postion . Deletion failed");
        return size;
    }
    for(int i=position;i<size-1;i++){
        arr[i]=arr[i+1];
    }
    size--;
    printf("Element deleted successfully");
    return size;
}

void DisplayArray(int arr[],int size){
    if(size==0){
        printf("Array is empty");
    }

    for(int i=0;i<size-1;i++){
        printf("%d",arr[i]);
        printf("\n");
    }
}

