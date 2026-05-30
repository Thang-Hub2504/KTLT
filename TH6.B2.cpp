#include <stdio.h>
#include <conio.h>

void nhapmang2c(int a[50][50], int m, int n);
void xuatmang2c(int a[50][50], int m, int n);
int Ktnt(int n);
void INNT(int a[50][50], int m, int n);
void nhaptimX(int a[50][50], int m, int n);

int main() {
    int a[50][50], m, n;
    
    printf("\n Nhap so dong= "); scanf("%d", &m);
    printf("\n Nhap so cot= "); scanf("%d", &n);
    
    nhapmang2c(a, m, n);
    
    printf("\n CAC PHAN TU MANG LA\n ");
    xuatmang2c(a, m, n);
    
    INNT(a, m, n);
    
    nhaptimX(a, m, n);
    
    return 0;
}

void nhapmang2c(int a[50][50], int m, int n) {
    printf("\n CAC PHAN TU MANG 2 CHIEU VUA NHAP LA \n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("\n Nhap a[%d,%d]= ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
}

void xuatmang2c(int a[50][50], int m, int n) {
    for (int i = 0; i < m; i++) {
        printf("\n");
        for (int j = 0; j < n; j++) {
            printf("\t %d ", a[i][j]);
        }
    }
}

int Ktnt(int n) {
    int dem = 0;
    if (n <= 3)
        return 1;
    else {
        for (int i = 1; i < n; i++) {
            if (n % i == 0)
                dem++;
        }
        if (dem == 1)
            return 1;
        else
            return 0;
    }
}

void INNT(int a[50][50], int m, int n) {
    int k, dem = 0;
    do {
        printf("\n Nhap STT dong: ");
        scanf("%d", &k);
    } while (k > m); 

    for (int j = 0; j < n; j++) {
        if (Ktnt(a[k - 1][j]) == 1) { 
            printf("\t %d", a[k - 1][j]);
            dem++;
        }
    }
    
    if (dem == 0)
        printf("\n Tren dong %d khong ton tai SNT", k);
}

void nhaptimX(int a[50][50], int m, int n) {
    int x, dem = 0;
    printf("\n Nhap x= ");
    scanf("%d", &x);
    
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] == x) {
                printf("\n Vi tri phan tu bang x la: a[%d][%d]", i, j);
                dem++;
            }
        }
    }
    
    if (dem == 0)
        printf(" X KHONG TON TAI TRONG MANG");
}
