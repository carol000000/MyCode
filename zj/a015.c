#include <stdio.h>
int main(){
    int m,n;
    while(scanf("%d %d",&m,&n)!=EOF){
        int a[m][n];//x,y
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                int c;
                scanf("%d",&c);
                a[i][j]=c;           
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                printf("%d ",a[j][i]);
            }
            printf("\n");
        }
    }
}