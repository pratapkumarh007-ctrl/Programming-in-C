#include<stdio.h>
int main(){
    int a;
    float b;
    char c[20];
    printf("enter a integer value: " );
    scanf("%d",&a);
    printf("the integer value is: %d\n" ,a);

    printf("enter a float value: ");
    scanf("%f", &b);
    printf("the float value is:%f\n ",b);

    printf("enter the char: ");
    scanf("%s", &c);
    printf("the char value is: %s \n",c); 
    return 0;
} 