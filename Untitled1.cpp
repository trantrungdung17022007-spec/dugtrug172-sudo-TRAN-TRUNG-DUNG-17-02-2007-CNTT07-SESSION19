#include <stdio.h>

int main() {
    int n, choice;
    int arr[100];
    int *p = arr;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so phan tu va nhap mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Tinh tong cac phan tu trong mang\n");
        printf("4. Tim phan tu lon nhat\n");
        printf("5. Them phan tu vao cuoi mang\n");
        printf("6. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu n: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", (p + i));
                }
                break;

            case 2:
                printf("Mang hien tai: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", *(p + i));
                }
                printf("\n");
                break;

            case 3: {
                int sum = 0;
                for (int i = 0; i < n; i++) {
                    sum += *(p + i);
                }
                printf("Tong mang = %d\n", sum);
                break;
            }

            case 4: {
                int max = *p;
                for (int i = 1; i < n; i++) {
                    if (*(p + i) > max) {
                        max = *(p + i);
                    }
                }
                printf("Phan tu lon nhat = %d\n", max);
                break;
            }

            case 5:
                printf("Nhap gia tri muon them: ");
                scanf("%d", p + n);
                n++;
                printf("Da them thanh cong!\n");
                break;

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 6);

    return 0;
}
