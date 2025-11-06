#include <stdio.h>
int main(){
    int a[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int *p=&a[0][0];
    int max=*p,min=*p;
    for(int i=0;i<9;i++){
        if(*(p+i)>max){
            max=*(p+i);
        }
        if(*(p+i)<min){
            min=*(p+i);
        }
    }
    printf("Max=%d Min=%d",max,min);
}


