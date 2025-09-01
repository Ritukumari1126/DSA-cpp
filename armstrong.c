#include<stdio.h>
#include<math.h>
int main(){
    int n,store,temp,c=0,sum=0;
    scanf("%d",&n);
    if
    (n!=0)
    {
        c++;
        n=n/10;
    }
    temp=n;
    int a;
    while (temp!=0)
    {
        /* code */
        a=temp%10;
        temp=temp/10;
        sum = sum + pow(a,c)
    }

    if(store==sum){
        printf("it is armstrong no.");
    }
    else{
        printf("not armstrong no.");
    }
    
    
}