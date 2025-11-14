#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "lap trinh c la mon hoc thu vi";
    char ch;
    int i, j = 0;

    printf("Chuoi ban dau: %s\n", str);
    printf("Nhap mot ky tu can xoa: ");
    scanf("%c", &ch);
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0'; 

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, str);

    return 0;
}
