#include <stdio.h>
int main(){
    int a[4][4],b[16],k=0,t;
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            scanf("%d",&a[i][j]);
            b[k++]=a[i][j];
        }
    }
    for(int i=0;i<16;i++){
        for(int j=i+1;j<16;j++){
            if(b[i]>b[j]){
                t=b[i];
                b[i]=b[j];
                b[j]=t;
            }
        }
    }
    for(int i=0;i<16;i++){
        printf("%d ",b[i]);
    }
}


