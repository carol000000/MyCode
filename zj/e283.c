#include <stdio.h>
int main(){
    int n;
    while(scanf("%d",&n)!=EOF){
        for(int i=0;i<n;i++){
        int a,b,c,d;
        scanf("%d %d %d %d",&a,&b,&c,&d);
        int x=a*8+b*4+c*2+d*1;
        if(x<=7){
            if(x==7){
                printf("B");
            }else if(x==5){
                printf("A");
            }else{
                printf("C");
            }
        }else{
            if(x==8){
                printf("E");
            }else if(x==12){
                printf("F");
            }else{
                printf("D");
            }

        }
    }
    printf("\n");
    }
}
/*
A 0101 5
B 0111 7
C 0010 3
D 1101 13
E 1000 8
F 1100 12
*/