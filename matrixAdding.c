#include<stdio.h>
int main(){
    int mat1[30][30],mat2[30][30],mat3[30][30];
    int row1,col1,row2,col2;
    printf("enter the no. row1");
    scanf("%d",&row1);
    printf("enter the no. col2");
    scanf("%d",&col1 );
    printf("enter the no. row2");
    scanf("%d",&row2);
    printf("enter the no. col2");
    scanf("%d",&col2);
    if(row1 != row2 || col1 != col2){
        printf("order of matrix is not same");
    }
    
    printf("enter the elements in mat1\n ");
    for(int i=0;i<row1;i++){
        for(int j=0;j<col1;j++){
            scanf("%d",&mat1[i][j]);
        }
    }

     printf("enter the elements in mat2\n ");
    for(int i=0;i<row2;i++){
        for(int j=0;j<col2;j++){
            scanf("%d",&mat2[i][j]);
        }
    }

    // adding of mat1 and mat2
    int sum=0;
     for(int i=0;i<row2;i++){
        for(int j=0;j<col2;j++){
            mat3[i][j] = mat1[i][j]+mat2[i][j];
        }
    }

    printf("after adding\n ");
    for(int i=0;i<row1;i++){
        for(int j=0;j<col1;j++){
            printf("%d ",mat3[i][j]);
            
        }
        printf("\n");
    }
    return 0;


}

