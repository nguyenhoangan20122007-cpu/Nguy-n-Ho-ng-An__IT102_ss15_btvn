#include<stdio.h>
#include<string.h>

int main (){
char str[]= "xin chao moi nguoi ";
int count =0;
int i ;
printf ("chuoi da khai bao : %s \n",str);
if(strlen(str)==0){
    printf ("so tu trong chuoi:0\n");
    return 0;
}
for (int i=0;str[i] !='\0';i++){
if ((i==0&&str[i]!= ' ')||(str[i]!= ' '&&str[i-1])){
    count++;
}
}
printf ("so tu trong chuoi la:%d\n",count);

    return 0;
}
