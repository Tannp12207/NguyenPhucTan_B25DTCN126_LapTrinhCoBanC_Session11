#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    // Nhap so phan tu cua mang
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Kiem tra neu mang co it hon 2 phan tu
    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu.\n");
        return 0;
    }

    int arr[n];

    // Nhap tung phan tu
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // Tim phan tu lon nhat va lon thu hai
    int max1 = arr[0];
    int max2 = -2147483648; // Gia tri nho nhat cua int

    for (int i = 1; i < n; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } else if (arr[i] > max2 && arr[i] < max1) {
            max2 = arr[i];
        }
    }

    // Kiem tra neu khong co phan tu lon thu hai
    if (max2 == -2147483648) {
        printf("Khong ton tai phan tu lon thu hai trong mang.\n");
    } else {
        printf("Phan tu lon nhat la: %d\n", max1);
        printf("Phan tu lon thu hai la: %d\n", max2);
    }

    return 0;
}

