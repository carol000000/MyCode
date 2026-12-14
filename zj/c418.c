#include <stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    for(int i=0;i<a+1;i++){
        printf("\n");
         for(int j=0;j<i;j++){
            printf("*");
         }
    }

}