#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C co ban";
    char ch;
    int count = 0;

    printf("Chuoi da khai bao: %s\n", str);

    printf("Nhap 1 ky tu bat ky: ");
    scanf("%c", &ch);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", ch, count);

    return 0;
}
