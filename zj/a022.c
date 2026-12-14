#include <stdio.h>
#include <string.h>
int main(){
    char a[1005];
    scanf("%s",a);
    int b = strlen(a);
    for(int i=0;i<b/2;i++){
        if(a[i]!=a[b-i-1]){
            printf("no");
            return 0;
        }
    }
    printf("yes");

}

/*
[b-i-1]
  0    1    2    3    4
    'a'  'b'  'b'  'a'  '\0'
*/