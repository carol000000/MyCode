#include <stdio.h>
int main(){
    double r;
    scanf("%lf",&r);
    double R = ((r*9)/5)+32;
    printf("%g\n",R);
}
/*
%lf 會印到小數點後 6 位
%g 只保留 6 位有效數字
*/