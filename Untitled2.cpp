#include <stdio.h>
#include <math.h>

int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i <= sqrt(x); i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int arr[100], n = 0;
    int *p = arr;
    int choice;

    do {
        printf("\n========= MENU =========\n");
        printf("1. Nhap so phan tu va tung phan tu\n");
        printf("2. In cac phan tu la so chan\n");
        printf("3. In cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tang dan\n");
        printf("7. Giam dan\n");
        printf("8. Tim kiem phan tu trong mang\n");
        printf("9. Thoat\n");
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
                printf("Cac so chan: ");
                for (int i = 0; i < n; i++) {
                    if (*(p + i) % 2 == 0)
                        printf("%d ", *(p + i));
                }
                printf("\n");
                break;

            case 3:
                printf("Cac so nguyen to: ");
                for (int i = 0; i < n; i++) {
                    if (isPrime(*(p + i)))
                        printf("%d ", *(p + i));
                }
                printf("\n");
                break;

            case 4:
                for (int i = 0; i < n / 2; i++) {
                    swap(p + i, p + (n - 1 - i));
                }
                printf("Da dao nguoc mang!\n");
                break;

            case 5: {
                int c2;
                printf("\n--- MENU SAP XEP ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Nhap lua chon: ");
                scanf("%d", &c2);

                if (c2 == 1) {
                    for (int i = 0; i < n - 1; i++)
                        for (int j = i + 1; j < n; j++)
                            if (*(p + i) > *(p + j))
                                swap(p + i, p + j);
                    printf("Da sap xep tang dan!\n");
                }
                else if (c2 == 2) {
                    for (int i = 0; i < n - 1; i++)
                        for (int j = i + 1; j < n; j++)
                            if (*(p + i) < *(p + j))
                                swap(p + i, p + j);
                    printf("Da sap xep giam dan!\n");
                }
                else {
                    printf("Lua chon khong hop le!\n");
                }
                break;
            }

            case 6:
                for (int i = 0; i < n - 1; i++)
                    for (int j = i + 1; j < n; j++)
                        if (*(p + i) > *(p + j))
                            swap(p + i, p + j);
                printf("Da sap xep tang dan!\n");
                break;

            case 7:
                for (int i = 0; i < n - 1; i++)
                    for (int j = i + 1; j < n; j++)
                        if (*(p + i) < *(p + j))
                            swap(p + i, p + j);
                printf("Da sap xep giam dan!\n");
                break;

            case 8: {
                int x, found = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                for (int i = 0; i < n; i++) {
                    if (*(p + i) == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                    }
                }
                if (!found)
                    printf("Khong tim thay!\n");
                break;
            }

            case 9:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 9);

    return 0;
}
