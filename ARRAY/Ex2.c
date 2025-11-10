//Viết hàm tăng giá trị của biến a lên 10 đơn vị.

#include <stdio.h>

void tangGiaTri(int *a) {
    *a += 10;
}

int main() {
    int a = 5;
    printf("Gia tri ban dau cua a: %d\n", a);
    tangGiaTri(&a);
    printf("Gia tri sau khi tang: %d\n", a);
    return 0;
}