//Nhập vào một chuỗi, sau đó in ra màn hình chuỗi đảo ngược ra màn hình

#include <stdio.h>
#include <string.h>
#define MAX 100
int main() {
    char str[MAX];
    printf("Nhap vao mot chuoi: ");
    fgets(str, MAX, stdin);

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    printf("Chuoi dao nguoc: ");
    for (int i = strlen(str) - 1; i >= 0; i--) {
        putchar(str[i]);
    }
    printf("\n");

    return 0;
}