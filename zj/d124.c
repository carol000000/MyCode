#include <stdio.h>
#include <string.h>
int main(){
    char a[999999];
    while(scanf("%s",a)==1){
        int b=strlen(a);
        int c=0;
        for(int i=0;i<b;i++){
            if(a[i]=='-'){
                continue;
            }
            a[i]=a[i]-'0';
            c+=a[i];
        }
        if(c%3==0){
            printf("yes");
        }else{
            printf("no");
        }
        printf("\n");
    }
}