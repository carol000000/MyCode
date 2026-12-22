#include <stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    int sum=0;
    int c=1;
    for(int i=0;i<a;i++){
        int n;
        scanf("%d",&n);
        sum+=n*c;
        c++;
    }
    printf("%d",sum);
}