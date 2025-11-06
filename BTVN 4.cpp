#include <stdio.h>
#include <stdlib.h>

// Ham tim kiem nhi phan
int timKiemNhiPhan(int arr[], int size, int x) {
    int left = 0;
    int right = size - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid; // Tra ve chi so neu tim thay
        else if (arr[mid] < x)
            left = mid + 1; // Tim ben phai
        else
            right = mid - 1; // Tim ben trai
    }
    return -1; // Khong tim thay
}

int main() {
    int n;

    // Nhap so phan tu cua mang
    printf("Nhap so phan tu cua mang (mang da duoc sap xep tang dan): ");
    scanf("%d", &n);

    int arr[n];

    // Nhap tung phan tu cua mang
    printf("Nhap cac phan tu cua mang theo thu tu tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // Nhap phan tu can tim
    int x;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    // Goi ham tim kiem nhi phan
    int ketQua = timKiemNhiPhan(arr, n, x);

    // Hien thi ket qua
    if (ketQua == -1)
        printf("Khong tim thay phan tu %d trong mang.\n", x);
    else
        printf("Phan tu %d duoc tim thay tai chi so %d.\n", x, ketQua);

    return 0;
}
