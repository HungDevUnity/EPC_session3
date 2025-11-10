//Nhập vào một chuỗi, sau đó in ra tần suất xuất hiện của các ký tự

#include <stdio.h>
#include <string.h>
#define MAX 100

int main() {
    char str[MAX];
    int freq[256] = {0}; 

    printf("Nhap vao mot chuoi: ");
    fgets(str, MAX, stdin);

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    for (int i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
    }

    printf("Tan suat xuat hien cua cac ky tu:\n");
    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            printf("'%c' : %d\n", i, freq[i]);
        }
    }

    return 0;
}