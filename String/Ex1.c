//Nhập vào một chuỗi, sau đó in chuỗi đó ra màn hình

#include <stdio.h>
#define MAX_LENGTH 100
int main() {
    char str[MAX_LENGTH];

    printf("Nhap vao mot chuoi: ");
    fgets(str, MAX_LENGTH, stdin);

    printf("Chuoi ban vua nhap la: %s", str);

    return 0;
}