#include <stdio.h>

void demChanLe(int *arr, int n, int *even, int *odd) {
    *even = 0;
    *odd = 0;

    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0)
            (*even)++;
        else
            (*odd)++;
    }
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int a[n];

    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", (a + i));
    }

    int even, odd;
    demChanLe(a, n, &even, &odd);

    printf("So phan tu chan: %d\n", even);
    printf("So phan tu le: %d\n", odd);

    return 0;
}
