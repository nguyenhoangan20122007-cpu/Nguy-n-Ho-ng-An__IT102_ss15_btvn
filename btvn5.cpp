#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C la mon hoc thu vi"; 
    int count = 0;
    int i;

    printf("Chuoi da khai bao: \"%s\"\n", str);
    if (strlen(str) == 0) {
        printf("So tu trong chuoi: 0\n");
        return 0;
    }
    for (i = 0; str[i] != '\0'; i++) {
        if ((i == 0 && str[i] != ' ') || 
            (str[i] != ' ' && str[i - 1] == ' ')) {
            count++;
        }
    }
    printf("So tu trong chuoi la: %d\n", count);

    return 0;
}
