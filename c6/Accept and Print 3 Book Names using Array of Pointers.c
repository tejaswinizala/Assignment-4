#include <stdio.h>
int main(){
    char a[3][50],*p[3];
    for(int i=0;i<3;i++){
        p[i]=a[i];
        gets(p[i]);
    }
    printf("Books:\n");
    for(int i=0;i<3;i++){
        printf("%s\n",p[i]);
    }
}
