#include <stdio.h>
int nhapmang1c(int a[50], int n);
int xuatmang1c(int a[50], int n);
int KTNT(int p);
int demnt(int a[50], int n);
int tongnt(int a[50], int n);
int main() 
{
    int a[50], n;
    do 
	{
    printf("\nNhap so phan tu cua mang : ");
    scanf("%d", &n);
	}
	while (n<=0 || n>50);
    nhapmang1c(a,n);
    printf("\nMang vua nhap la: ");
    xuatmang1c(a,n);
    printf("\nSo luong so nguyen to trong mang: %d", demnt(a, n));
    printf("\nTong cac so nguyen to trong mang: %d", tongnt(a, n));
    return 0;
}

int nhapmang1c(int a[50], int n) 
	{
    for (int i = 0; i < n; i++)
		{
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    	}
	return 1;
	}

int xuatmang1c(int a[50], int n) 
{
    for (int i = 0; i < n; i++) 
	{
        printf("%d ", a[i]);
    }
    return 1;
}

int KTNT(int p) 
	{
    if (p < 2) return 0;
    for (int i = 2; i * i <= p; i++) {
        if (p % i == 0) return 0;
    }
    return 1;
	}

int demnt(int a[50], int n) 
{
    int dem = 0;
    for (int i = 0; i < n; i++) 
	{
        if (KTNT(a[i])) dem++;
    }
    return dem;
}

int tongnt(int a[50], int n) 
{
    int tong = 0;
    for (int i = 0; i < n; i++) {
        if (KTNT(a[i])) tong += a[i];
    }
    return tong;
}