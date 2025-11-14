#include<stdio.h>
#include<string.h>

int main(){
    char str[]="laptrinh123!@#";
    int i,letters=0,digit=0,special=0;
    printf ("chuoi da khai bao :%s\n",str);
    for (i = 0; str[i] != '\0'; i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')){

            letters++;
    }else if (str[i] >= '0' && str[i] <= '9')  {  
            digit++;
    }else {   
            special++;  
    }                   
    }
    printf("So chu cai: %d\n", letters);
    printf("So chu so: %d\n", digit);
    printf("So ky tu dac biet: %d\n", special);

    return 0;
}
