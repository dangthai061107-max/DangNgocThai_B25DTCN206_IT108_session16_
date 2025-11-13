#include <stdio.h>

int main() {
    char str[] = "Hello 123 World!";
    int count = 0;

    printf("Chuoi da khai bao: %s\n", str);

    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i] | 32; 

        if (c >= 'a' && c <= 'z') {
            count++;
        }
    }

    printf("So ky tu la chu cai trong chuoi: %d\n", count);

    return 0;
}

