#include <stdio.h>
int main(){
    int a;
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
    scanf("%d",&a);
    printf("Case %d: ",i+1 );
    if(a%4==0){
        if(a%100!=0){
            printf("a leap year");
        }else{
            if(a%400==0){
                printf("a leap year");
            }else{
                printf("a normal year");
            }
        }
    }else{
        printf("a normal year");
    }
    printf("\n");
    }
}