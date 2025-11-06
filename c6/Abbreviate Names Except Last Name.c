#include <stdio.h>
#include <string.h>
int main(){
    char a[100][50];
    int n=0;
    while(scanf("%s",a[n])!=EOF){
        n++;
    }
    for(int i=0;i<n-1;i++){
        printf("%c. ",a[i][0]);
    }
    printf("%s",a[n-1]);
}
