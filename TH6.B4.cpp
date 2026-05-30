#include <stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<ctype.h>
#include<math.h>
void nhapmang2c(int a[50][50], int m, int n);
void xuatmang2c(int a[50][50], int m, int n);
void timmaxmin(int a[50][50], int m, int n);
int Ktnt(int n);
void xuatNT(int a[50][50], int m, int n);
void tongmang2c(int a[50][50], int m, int n);
void INNT(int a[50][50], int m, int n);
void nhaptimX(int a[50][50], int m, int n);
void tongcheo9(int a[50][50], int n);
void sxmang(int a[50][50], int n);
void nhapmangt(int t[50][50], int c, int d);
void xuatmangt(int t[50][50], int c, int d);

int main() {
    int a[50][50], n, m, k, x, luaChon, t[50][50],c,d;
	
    do {
    	system("cls");
    	printf("\n");
        printf("**********************************************\n");
        printf("** AN PHIM CHON DE THUC HIEN              	**\n");
        printf("** 1. Nhap mang 2 chieu                	  	**\n");
        printf("** 2. Xuat mang 2 chieu		              	**\n");
        printf("** 3. Tim phan tu lon nhat, nho nhat, tong  **\n");
        printf("** 4. So nguyen to					        **\n");
        printf("** 5. Kiem tra so k                         **\n");
        printf("** 6. Kiem tra so x                         **\n");
  		printf("** 7. Nhap mang 2 chieu T              	  	**\n");
        printf("** 8. Xuat mang 2 chieu	T	              	**\n");
        printf("** 9. Sap xep mang tang dan                 **\n");
        printf("** 10. Tong duong cheo cua mang             **\n");
        printf("** 0. Thoat                                 **\n");
        printf("**********************************************\n");
        printf("AN PHIM CHON: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
    int a[50][50], m, n;
    printf("\n Nhap so dong= "); 
    scanf("%d", &m);
    printf("\n Nhap so cot= "); 
    scanf("%d", &n);
    nhapmang2c(a, m, n);
    printf("\nBam nut bat ki de tiep tuc!!!");
    getch(); 
    break;

            case 2:
    xuatmang2c(a, m, n);
    printf("\nBam nut bat ki de tiep tuc!!!");
    getch();
    break;

            case 3:
    timmaxmin(a, m, n);
    tongmang2c(a, m, n);
    printf("\nBam nut bat ki de tiep tuc!!!");
    getch();
    break;

            case 4:
    printf("\n CAC PHAN TU NGUYEN TO LA: \n ");
    xuatNT(a, m, n);
    printf("\nBam nut bat ki de tiep tuc!!!");
    getch();
    break;

            case 5:
    INNT(a, m, n);
    printf("\nBam nut bat ki de tiep tuc!!!");
    getch();
    break;

            case 6:
    nhaptimX(a, m, n);
    printf("\nBam nut bat ki de tiep tuc!!!");
    getch();
    break;
    
			case 7:
    int t[50][50], c, d;
    printf("\n Nhap so dong= "); 
    scanf("%d", &c);
    printf("\n Nhap so cot= "); 
    scanf("%d", &d);
    nhapmangt(t, c, d);
    printf("\nBam nut bat ki de tiep tuc!!!");
    getch(); 
    break;

            case 8:
    xuatmangt(t, c, d);
    printf("\nBam nut bat ki de tiep tuc!!!");
    getch();
    break;
            case 9:
    sxmang(t, c);
    printf("\n CAC PHAN TU MANG DUOC SAP XEP: \n ");
	xuatmangt(t,c,d);
    printf("\nBam nut bat ki de tiep tuc!!!");
    getch();
    break;

            case 10:
    tongcheo9(a, n);
    printf("\nBam nut bat ki de tiep tuc!!!");
    getch();
    break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    }
    while (luaChon != 0);
    return 0;
}


void nhapmang2c(int a[50][50], int m, int n) 
{
    printf("\n CAC PHAN TU MANG 2 CHIEU VUA NHAP LA \n");
    for (int i = 0; i < m; i++) 
	{
        for (int j = 0; j < n; j++) 
		{
            printf("\n Nhap a[%d,%d]= ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
}

void xuatmang2c(int a[50][50], int m, int n) {
    for (int i = 0; i < m; i++) 
	{
        printf("\n");
        for (int j = 0; j < n; j++) 
		{
            printf("\t %d", a[i][j]);
        }
    }
}

void tongmang2c(int a[50][50], int m, int n) 
{
    int tong2c = 0;
    for (int i = 0; i < m; i++) 
	{
        for (int j = 0; j < n; j++) 
		{
            tong2c = tong2c + a[i][j];
        }
    }
    printf("\n Tong mang la %d", tong2c);
}

void timmaxmin(int a[50][50], int m, int n) 
{
    int max = a[0][0], min = a[0][0];
    for (int i = 0; i < m; i++) 
	{
        for (int j = 0; j < n; j++) 
		{
            if (a[i][j] > max)
                max = a[i][j];
            else
                max = max; 
            if (a[i][j] < min)
                min = a[i][j];
            else
                min = min;
        }
    }
    printf("\n Phan tu max la %d", max);
    printf("\n Phan tu min la %d", min);
}

int Ktnt(int n) 
{
    int dem = 0;
    if (n < 2)  return 0;
    for (int i = 1; i*i <=n; i++) 
		{
            if (n % i == 0)
                dem++;
    	}
        	if (dem == 1)
        		{
        			return 1;
        		}
    		else
    			{
    	
        			return 0;
        		}  
}

void xuatNT(int a[50][50], int m, int n) 
{
    for (int i = 0; i < m; i++) 
	{
        for (int j = 0; j < n; j++) 
		{
            if (Ktnt(a[i][j]) == 1)
                printf("\t %d", a[i][j]);
        }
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

void nhapmangt(int t[50][50], int c, int d) 
{
    printf("\n CAC PHAN TU MANG 2 CHIEU VUA NHAP LA \n");
    for (int i = 0; i < c; i++) 
	{
        for (int j = 0; j < d; j++) 
		{
            printf("\n Nhap a[%d,%d]= ", i, j);
            scanf("%d", &t[i][j]);
        }
    }
}

void xuatmangt(int t[50][50], int c, int d) {
    for (int i = 0; i < c; i++) 
	{
        printf("\n");
        for (int j = 0; j < d; j++) 
		{
            printf("\t %d", t[i][j]);
        }
    }
}
void sxmang(int t[50][50], int c)
{
    int i, j, tam, k = c * c;
    for (i = 0; i < k + 1; i++)
    {
        for (j = i + 1; j < k; j++)
        {
            if(t[i/c][i%c] < t[j/c][j%c])
            {
                tam = t[i/c][i%c];
                t[i/c][i%c] = t[j/c][j%c];
                t[j/c][j%c] = tam;
            }
        }
    }
}

void tongcheo9(int t[50][50], int c)
{
    int i = 0, j = 0, tongcheo = 0;
    while(i < c && j < c)
    {
        tongcheo = tongcheo + t[i][j];
        i++;
        j++;
    }
    printf("\n TONG CAC PHAN TU TREN CHEO CHINH LA %d", tongcheo);
}
