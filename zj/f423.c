#include <stdio.h>
int main(){
    int a;
    int b=1;
    int v;
    int c=0;
    scanf("%d",&a);
    if(a%2==0){
        v=a/2;
    }else{
        v=a/2+1;
    }
    for(int i=0;i<v;i++){
        c+=b;
        b+=2;
    }
    printf("%d",c);
}

/*
1+3+5+7...
1 1+2 3+2 5+2

5 3 /4
0 2 4 /6

0/6
135

1/5,+1
135
*/