//Viết hàm hoán đổi giá trị của 2 biến a và b sử dụng con trỏ

#include <stdio.h>
void hoandoi(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int a, b;
    printf("Nhap gia tri cho bien a: ");
    scanf("%d", &a);
    printf("Nhap gia tri cho bien b: ");
    scanf("%d", &b);

    printf("Truoc khi hoan doi: a = %d, b = %d\n", a, b);
    hoandoi(&a, &b);
    printf("Sau khi hoan doi: a = %d, b = %d\n", a, b);

    return 0;
}