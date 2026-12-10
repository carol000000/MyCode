#include <stdio.h>
#include <string.h>
int main(void){
    char s[16];
    int no=0,aa=0,oa=0,ra=0;
    //編號,代號
    char g[256];//no
    char h[256];//aa
    char j[256];//oa
    char k[256];//ra
    int a[3];
    while (scanf("%s",s)==1){
        if(strcmp(s,"-1")==0){
            break;
        }
        //input 
        for(int i=0;i<3;i++){
        scanf("%d",&a[i]);
        }
        //sort
        for(int i=0;i<3;i++){
            for(int j=0;j<3-i-1;j++){
                if(a[j]>a[j+1]){
                    int v;
                    v=a[j+1];
                    a[j+1]=a[j];
                    a[j]=v;
                }
            }
        }
        if(a[0]+a[1]<=a[2]){
            g[no]=s[0];
            no++;
        }else if(a[0]*a[0]+a[1]*a[1]>a[2]*a[2]){
            h[aa]=s[0];
            aa++;
        }else if (a[0]*a[0]+a[1]*a[1]<a[2]*a[2]){
            j[oa]=s[0];
            oa++;
        }else if (a[0]*a[0]+a[1]*a[1]==a[2]*a[2]){
            k[ra]=s[0];
            ra++;

        }
    }      
    if(no!=0){
        for(int i=0;i<no;i++){
            for(int j=0;j<no-i-1;j++){
                if(g[j]>g[j+1]){
                    int v = g[j+1];
                    g[j+1]=g[j];
                    g[j]=v;
                }
            }
        }
        printf("Not Triangle: ");
    for(int i=0;i<no;i++){
        if (i > 0) printf(",");
        printf("%c",g[i]);
    }}else{
        printf("Not Triangle: None");
    }printf("\n");
    if(aa!=0){
        for(int i=0;i<aa;i++){
            for(int j=0;j<aa-i-1;j++){
                if(h[j]>h[j+1]){
                    int v = h[j+1];
                    h[j+1]=h[j];
                    h[j]=v;
                }
            }
        }
        printf("Acute Angle: ");
    for(int i=0;i<aa;i++){
        if (i > 0) printf(",");
        printf("%c",h[i]);
    }}else{
        printf("Acute Angle: None");
    }printf("\n");
    if(oa!=0){
        for(int i=0;i<oa;i++){
            for(int l=0;l<oa-i-1;l++){
                if(j[l]>j[l+1]){
                    int v = g[l+1];
                    j[l+1]=g[l];
                    j[l]=v;
                }
            }
        }
        printf("Obtuse Angle: ");
    for(int i=0;i<oa;i++){
        if (i > 0) printf(",");
        printf("%c",j[i]);
    }}else{
        printf("Obtuse Angle: None");
    }printf("\n");
    if(ra!=0){
        for(int i=0;i<ra;i++){
            for(int j=0;j<ra-i-1;j++){
                if(k[j]>k[j+1]){
                    int v = k[j+1];
                    k[j+1]=k[j];
                    k[j]=v;
                }
            }
        }
        printf("Right Angle: ");
    for(int i=0;i<ra;i++){
        if (i > 0) printf(",");
        printf("%c",k[i]);
    }}else{
        printf("Right Angle: None");
    }
}


/*
輸入
s d
判斷-1
排序abc
判斷三腳型
存 n++
s[] d[] 
e[]0123表示三角形（?

判斷e[i]
printf

• 不是三角形：(a+b<=c)
• 銳角三角形：(a^2 + b^2 > c^2)
• 直角三角形：(a^2 + b^2 = c^2)
• 鈍角三角形：(a^2 + b^2 < c^2)

char 可以直接用 > 比
ASCII 碼：'A' 是 65，'B' 是 66，'E' 是 69

陣列名稱本身就是位址不用再取一次(&)

gcc s342.c -o s342    # 編譯：把 s342.c 編成一個叫 s342 的執行檔
./s342                # 執行

*/

/*

#1: RE (SIGSEGV)

記憶體區段錯誤！
Caught fatal signal 11

#include <stdio.h>
#include <string.h>
int main(void){
    int s[3];
    int no=0,aa=0,oa=0,ra=0;
    //編號,代號
    char g[256];//no
    char h[256];//aa
    char j[256];//oa
    char k[256];//ra
    int a[2];
    while (strcmp(scanf("%s",&s),-1)==0){
        //input 
        for(int i=0;i<3;i++){
        scanf("%d",&a[i]);
        }
        //sort
        for(int i=0;i<3;i++){
            for(int j=0;j<3-i-1;j++){
                if(a[j]>a[j+1]){
                    int v;
                    v=a[j+1];
                    a[j+1]=a[j];
                    a[j]=v;
                }
            }
        }
        
        if(a[0]*a[0]+a[1]*a[1]>a[2]*a[2]){
            h[aa]=s;
            aa++;
        }else if (a[0]*a[0]+a[1]*a[1]<a[2]*a[2]){
            j[oa]=s;
            oa++;
        }else if (a[0]*a[0]+a[1]*a[1]==a[2]*a[2]){
            k[ra]=s;
            ra++;

        }else{
            g[no]=s;
            no++;
        }
        
    }      
    if(no!=0){
        printf("Not Triangle: ");
    for(int i=0;i<no;i++){
        printf(g[i]);
    }}else{
        printf("Not Triangle: None");
    }printf("\n");
    if(aa!=0){
        printf("Acute Angle: ");
    for(int i=0;i<aa;i++){
        printf(h[i]);
    }}else{
        printf("Acute Angle: None");
    }printf("\n");
    if(oa!=0){
        printf("Obtuse Angle: ");
    for(int i=0;i<oa;i++){
        printf(j[i]);
    }}else{
        printf("Obtuse Angle: None");
    }printf("\n");
    if(ra!=0){
        printf("Right Angle: ");
    for(int i=0;i<ra;i++){
        printf(k[i]);
    }}else{
        printf("Right Angle: None");
    }
}
*/