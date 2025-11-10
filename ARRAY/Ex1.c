// Viết chương trình nhập vào một giá trị và lưu vào biến a, dùng con trỏ p để trỏ tới biến a này. 
// Hãy in ra giá trị của p, giá trị tại địa chỉ p trỏ tới, giá trị của a, địa chỉ của a. 
// Có nhận xét gì giữa giá trị của p và địa chỉ của a?
// Nếu a thay đổi thì giá trị tại địa chỉ p trỏ tới có thay đổi?
// Thay đổi giá trị của a bằng biến con trỏ p.

#include <stdio.h>
int main() {
    int a;
    int *p;

    printf("Nhap gia tri cho bien a: ");
    scanf("%d", &a);

    p = &a;

    printf("Gia tri cua p (dia chi cua a): %p\n", (void*)p);
    printf("Gia tri tai dia chi p tro toi: %d\n", *p);
    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a: %p\n", (void*)&a);

    printf("Nhan xet: Gia tri cua p va dia chi cua a la giong nhau.\n");

    *p = 20;
    printf("Sau khi thay doi gia tri cua a bang con tro p:\n");
    printf("Gia tri cua a: %d\n", a);
    printf("Gia tri tai dia chi p tro toi: %d\n", *p);

    return 0;
}