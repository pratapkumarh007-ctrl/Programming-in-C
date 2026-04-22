#include<stdio.h>
#include<stdlib.h>
int main(){
    int n=5;
    int num[5] = {10,20,30,40};
    int *p=(int *)calloc(n,sizeof(int));
    while(n-1){
        printf("%d ",*p);
        p++;

    }
    free(p);
    return 0;
}