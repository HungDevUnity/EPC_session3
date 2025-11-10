// Viết chương trình C nhập n giá trị nguyên. Hãy thực hiện các chức năng sau:
// 1.Tìm max.
// 2.Tìm min.
// 3.Tính trung bình cộng.
// 4.Đếm và liệt kê các số nguyên tố trong mảng
// 5.Sắp xếp theo thứ tự tăng dần.
// 6.Thêm phần tử giá trị V tại vị trí k.
// 7.Xóa phần tử tại vị trí k.

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define MAX_SIZE 100

bool isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main() {
    int arr[MAX_SIZE];
    int n, choice, k, V;

    printf("Nhap so luong phan tu (n <= %d): ", MAX_SIZE);
    scanf("%d", &n);
    printf("Nhap %d gia tri nguyen:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    do {
        printf("\nMenu:\n");
        printf("1. Tim max\n");
        printf("2. Tim min\n");
        printf("3. Tinh trung binh cong\n");
        printf("4. Dem va liet ke cac so nguyen to\n");
        printf("5. Sap xep theo thu tu tang dan\n");
        printf("6. Them phan tu tai vi tri k\n");
        printf("7. Xoa phan tu tai vi tri k\n");
        printf("8. Thoat\n");
        printf("Chon chuc nang (1-8): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int max = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] > max) max = arr[i];
                }
                printf("Gia tri max: %d\n", max);
                break;
            }
            case 2: {
                int min = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] < min) min = arr[i];
                }
                printf("Gia tri min: %d\n", min);
                break;
            }
            case 3: {
                int sum = 0;
                for (int i = 0; i < n; i++) {
                    sum += arr[i];
                }
                printf("Trung binh cong: %.2f\n", (float)sum / n);
                break;
            }
            case 4: {
                int count = 0;
                printf("Cac so nguyen to trong mang: ");
                for (int i = 0; i < n; i++) {
                    if (isPrime(arr[i])) {
                        printf("%d ", arr[i]);
                        count++;
                    }
                }
                printf("\nSo luong so nguyen to: %d\n", count);
                break;
            }
            case 5: {
                for (int i = 0; i < n - 1; i++) {
                    for (int j = i + 1; j < n; j++) {
                        if (arr[i] > arr[j]) {
                            int temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }
                printf("Mang sau khi sap xep tang dan: ");
                printArray(arr, n);
                break;
            }       
            case 6: {
                printf("Nhap vi tri k (0 <= k <= %d): ", n);
                scanf("%d", &k);
                printf("Nhap gia tri V: ");
                scanf("%d", &V);
                if (k < 0 || k > n) {
                    printf("Vi tri k khong hop le.\n");
                } else {
                    for (int i = n; i > k; i--) {
                        arr[i] = arr[i - 1];
                    }
                    arr[k] = V;
                    n++;
                    printf("Mang sau khi them phan tu: ");
                    printArray(arr, n);
                }
                break;
            }
            case 7: {
                printf("Nhap vi tri k (0 <= k < %d): ", n);
                scanf("%d", &k);
                if (k < 0 || k >= n) {
                    printf("Vi tri k khong hop le.\n");
                } else {
                    for (int i = k; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    n--;
                    printf("Mang sau khi xoa phan tu: ");
                    printArray(arr, n);
                }
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
        }
    } while (choice != 8);
    return 0;
}
