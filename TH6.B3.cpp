#include <stdio.h>
#include <conio.h>

void nhapmang2c(int a[50][50], int n);
void xuatmang2c(int a[50][50], int n);
void tongcheo9(int a[50][50], int n);
void sxmang(int a[50][50], int n);

int main()
{
    int a[50][50], m, n;
    
    printf("\n Nhap so dong,cot= ");
    scanf("%d", &n);
    
    nhapmang2c(a, n);
    
    printf("\n CAC PHAN TU MANG VUA NHAP LA\n ");
    xuatmang2c(a, n);
    
    tongcheo9(a, n);
    
    sxmang(a, n);
    
    printf("\n CAC PHAN TU MANG DUOC SAP XEP\n ");
    xuatmang2c(a, n);
    
    return 0;
}

void nhapmang2c(int a[50][50], int n)
{
    printf("\n CAC PHAN TU MANG 2 CHIEU VUA NHAP LA \n");
    for (int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            printf("\n Nhap a[%d,%d]= ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
}

void xuatmang2c(int a[50][50], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("\n\n");
        for(int j = 0; j < n; j++)
        {
            printf("\t %d ", a[i][j]);
        }
    }
}

void tongcheo9(int a[50][50], int n)
{
    int i = 0, j = 0, tongcheo = 0;
    while(i < n && j < n)
    {
        tongcheo = tongcheo + a[i][j];
        i++;
        j++;
    }
    printf("\n TONG CAC PHAN TU TREN CHEO CHINH LA %d", tongcheo);
}

void sxmang(int a[50][50], int n)
{
    int i, j, tam, k = n * n;
    for (i = 0; i < k - 1; i++)
    {
        for (j = i + 1; j < k; j++)
        {
            if(a[i/n][i%n] > a[j/n][j%n])
            {
                tam = a[i/n][i%n];
                a[i/n][i%n] = a[j/n][j%n];
                a[j/n][j%n] = tam;
            }
        }
    }
}
