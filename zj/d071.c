#include <stdio.h>
int main(){
    int a;
    while(scanf("%d",&a)!=EOF){
    if(a==0){break;}
    else if(a%4==0){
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
