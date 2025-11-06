#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    // Nhap so phan tu cua mang
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Loi: So phan tu phai lon hon 0.\n");
        return 0;
    }

    int arr[n];

    // Nhap tung phan tu
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int phanTuNhieuNhat = arr[0];
    int tanSuatCaoNhat = 1;

    // Duyet tung phan tu va dem tan suat
    for (int i = 0; i < n; i++) {
        int dem = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                dem++;
            }
        }

        // Neu tan suat lon hon thi cap nhat
        if (dem > tanSuatCaoNhat) {
            tanSuatCaoNhat = dem;
            phanTuNhieuNhat = arr[i];
        }
    }

    // In ket qua
    printf("Phan tu xuat hien nhieu nhat la %d, xuat hien %d lan.\n",
           phanTuNhieuNhat, tanSuatCaoNhat);

    return 0;
}
