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

    // Nhap cac phan tu cua mang
    printf("Nhap cac phan tu cua mang (co the trung lap):\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // Loai bo cac phan tu trung lap
    int newSize = 0; // kich thuoc moi cua mang sau khi xoa trung lap
    int result[n];   // mang ket qua

    for (int i = 0; i < n; i++) {
        int trungLap = 0;
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == result[j]) {
                trungLap = 1;
                break;
            }
        }
        if (trungLap == 0) {
            result[newSize] = arr[i];
            newSize++;
        }
    }

    // In ra mang sau khi loai bo trung lap
    printf("Mang sau khi loai bo cac phan tu trung lap:\n");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", result[i]);
    }
    printf("\n");

    return 0;
}
