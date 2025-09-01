#include<stdio.h>
int main(){
    int age;
    printf("\nEnter your age in years as in integral number :");
    scanf("%d",&age);
    printf("your age is in the integral ranges of : %d to %d,%d to %d,%d to %d",(age-1),(age+1),(age-2),(age+2),(age-3),(age+3));
return 0;
}