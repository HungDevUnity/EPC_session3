// Nhập vào một chuỗi, sau đó in hoa/in thường chuỗi đó ra màn hình.

#include <stdio.h>
#include <ctype.h>
#define MAX_LENGTH 100

int main() {
    char str[MAX_LENGTH];
    char upperStr[MAX_LENGTH];
    char lowerStr[MAX_LENGTH];

    printf("Nhap vao mot chuoi: ");
    fgets(str, MAX_LENGTH, stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        upperStr[i] = toupper((unsigned char)str[i]);
        lowerStr[i] = tolower((unsigned char)str[i]);
    }

    printf("Chuoi in hoa: %s", upperStr);
    printf("Chuoi in thuong: %s", lowerStr);

    return 0;
}