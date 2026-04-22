#include <stdio.h>
int minfun(int arr[],int n){
    int min=arr[0];
    arr[3]=66;
    for (int i=1;i<n;i++){
        if(min>arr[i]){
            min=arr[i];
        }
         
    }return min;
}
int main(){
    int arr[6]={10,20,30,40,50,60};
    int min=minfun(arr,6);
    printf("%d\n",min);
    printf("%d\n",arr[3]);
    for(int i=0;i<6;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}