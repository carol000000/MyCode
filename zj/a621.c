#include <stdio.h>
int main(){
    int n;
    int c=0;
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        int p=1;
        for(int j=0;j<i;j++){
            p*=2;
        }
        printf("2^%d = ",i);
        printf("%d\n",p);
    }
}
/*
2 0 
2 1  
2 2
2 4
2 8
2**i
2*0
2
2*2
2*2*2
2*2*2*2

*/