#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n;
    printf("Nhap so luong chuoi trong mang: ");
    scanf("%d", &n);
    getchar(); // Xoa ky tu '\n' con lai trong bo dem

    char arr[n][100]; // Mang chua cac chuoi (toi da 100 ky tu moi chuoi)

    // Nhap cac chuoi vao mang
    printf("Nhap cac chuoi:\n");
    for (int i = 0; i < n; i++) {
        printf("Chuoi thu %d: ", i);
        fgets(arr[i], sizeof(arr[i]), stdin);
        arr[i][strcspn(arr[i], "\n")] = '\0'; // Xoa ky tu xuong dong
    }

    // Nhap chuoi can tim
    char x[100];
    printf("Nhap chuoi can tim: ");
    fgets(x, sizeof(x), stdin);
    x[strcspn(x, "\n")] = '\0'; // Xoa ky tu xuong dong

    // Thuc hien tim kiem tuyen tinh
    int timThay = -1;
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i], x) == 0) {
            timThay = i;
            break;
        }
    }

    // Hien thi ket qua
    if (timThay == -1)
        printf("Khong tim thay chuoi \"%s\" trong mang.\n", x);
    else
        printf("Chuoi \"%s\" duoc tim thay tai vi tri %d.\n", x, timThay);

    return 0;
}
