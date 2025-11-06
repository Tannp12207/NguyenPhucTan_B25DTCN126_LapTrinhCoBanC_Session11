#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    // Nhap so luong thang
    printf("Nhap so luong thang (n >= 2): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Loi: Can it nhat 2 thang de tinh toan.\n");
        return 0;
    }

    int arr[n];

    // Nhap gia tri co phieu tung thang
    printf("Nhap gia co phieu tung thang:\n");
    for (int i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int giaMua = arr[0]; // Gia mua vao o thang dau
    int loItNhat = 2147483647; // Gia tri lon nhat cua int
    int thangBan = -1; // De luu lai thang ban tot nhat
    int coLo = 0; // Bien kiem tra xem co lo hay khong

    // Duyet qua cac thang sau de tim muc lo it nhat
    for (int i = 1; i < n; i++) {
        int chenhLech = arr[i] - giaMua;

        if (chenhLech < 0) { // Chi tinh neu bi lo
            coLo = 1;
            int soLo = -chenhLech; // Gia tri lo (so duong)
            if (soLo < loItNhat) {
                loItNhat = soLo;
                thangBan = i + 1; // Luu lai thang (i + 1 vi chi so bat dau tu 0)
            }
        }
    }

    // In ket qua
    if (coLo == 0) {
        printf("Ban co the ban co phieu va co lai, khong bi lo o thang nao.\n");
    } else {
        printf("Ban se lo it nhat la %d neu ban vao thang %d.\n", loItNhat, thangBan);
    }

    return 0;
}
