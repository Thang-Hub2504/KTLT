#include <stdio.h>

void nhapMang(int a[], int *n);
void xuatMang(int a[], int n);  
void timMaxMin(int a[], int n);
int tongChan(int a[], int n);
int tongBangX(int a[], int n, int x);

int main() {
    int a[100], n = 0, luaChon, x;

    do {
        printf("\n****************************************\n");
        printf("** AN PHIM CHON DE THUC HIEN            **\n");
        printf("** 1. Nhap mang mot chieu               **\n");
        printf("** 2. Xuat mang mot chieu               **\n");
        printf("** 3. Tim phan tu max, min trong mang   **\n");
        printf("** 4. Tinh tong cac phan tu chan        **\n");
        printf("** 5. Nhap x tinh tong phan tu bang x   **\n");
        printf("** 0. Thoat                             **\n");
        printf("******************************************\n");
        printf("AN PHIM CHON: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                if (n == 0) printf("Mang trong! Vui long nhap mang truoc (Phim 1).\n");
                else xuatMang(a, n);
                break;
            case 3:
                if (n == 0) printf("Mang trong!\n");
                else timMaxMin(a, n);
                break;
            case 4:
                if (n == 0) printf("Mang trong!\n");
                else printf("Tong cac phan tu chan: %d\n", tongChan(a, n));
                break;
            case 5:
                if (n == 0) printf("Mang trong!\n");
                else {
                    printf("Nhap x: ");
                    scanf("%d", &x);
                    printf("Tong cac phan tu bang %d: %d\n", x, tongBangX(a, n, x));
                }
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (luaChon != 0);

    return 0;
}

void nhapMang(int a[], int *n) {
    printf("Nhap so luong phan tu mang (max 100): ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}

void xuatMang(int a[], int n) {
    printf("Cac phan tu trong mang la:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void timMaxMin(int a[], int n) {
    int max = a[0], min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    printf("Phan tu lon nhat: %d\n", max);
    printf("Phan tu nho nhat: %d\n", min);
}

int tongChan(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            sum += a[i];
        }
    }
    return sum;
}

int tongBangX(int a[], int n, int x) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            sum += a[i];
        }
    }
    return sum;
}

