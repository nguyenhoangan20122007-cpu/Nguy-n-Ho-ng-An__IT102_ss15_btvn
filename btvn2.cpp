#include<stdio.h>
#include<string.h>

int main(){
char arr[100];
printf ("nhap chuoi :");
fgets(arr,sizeof(arr),stdin);
int size = strlen(arr);
for(int i=0;i<size;i++){
    printf ("%c ",arr[i]);
}
return 0;
}
