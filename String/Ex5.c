//Chuẩn hóa tên. Ví dụ "   nguYEN   Thuy  linH   " => "Nguyen Thuy Linh".
//   nguYEN   Thuy  linH    =>   nguyen   thuy  linh   => Nguyen Thuy Linh

#include <stdio.h>
#include <ctype.h>
#include <string.h>

void chuanHoaTen(char *s) {
    int i, j = 0;
    int len = strlen(s);
    char temp[100];

    i = 0;
    while (isspace(s[i])) i++;

    int space_flag = 0;
    for (; i < len; i++) {
        if (!isspace(s[i])) {
            temp[j++] = tolower(s[i]);
            space_flag = 0;
        } else if (!space_flag) {
            temp[j++] = ' ';
            space_flag = 1;
        }
    }

    if (j > 0 && temp[j-1] == ' ')
        j--;
    temp[j] = '\0';

    int capitalize = 1;
    for (i = 0; temp[i] != '\0'; i++) {
        if (capitalize && isalpha(temp[i])) {
            temp[i] = toupper(temp[i]);
            capitalize = 0;
        } else if (isspace(temp[i])) {
            capitalize = 1;
        }
    }
    strcpy(s, temp);
}

int main() {
    char name[100];
    printf("Nhap ten: ");
    fgets(name, sizeof(name), stdin);

    name[strcspn(name, "\n")] = '\0';

    chuanHoaTen(name);
    printf("Ten sau khi chuan hoa: %s\n", name);

    return 0;
}
