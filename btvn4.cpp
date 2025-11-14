#include<stdio.h>
#include<string.h>

int main (){
    char add[100];
    char n;
    int count = 0;
    printf ("nhap chuoi :%s\n",add);
    printf ("nhap ky tu :");
    scanf("%c",&n);
    for(int i=0;i<strlen(add);i++){
        if(add[i]==n){
            count++;
        }
    }
    printf ("ky tu '%c'xuat hien %d lan trong chuoi .\n",n,count);
    return 0;
}
