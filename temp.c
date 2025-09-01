//WACP to convert temperature in degree F to degree C and vice versa
#include<stdio.h>
int main(){
    int temp;
    printf("enter the temperature in celcius \n");
    scanf("%d",&temp);
    int F = (temp*9/5) + 32;
    printf("%d \n",F);
    int f;
    printf("enter the temperature in fahrenheit \n");
    scanf("%d",&f);
    int C = ((f-32)*5)/9;
    printf("%d",C);
    return 0;
}