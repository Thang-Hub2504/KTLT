#include<stdio.h>
#include<conio.h>
#include<math.h>
void nhapmang2c(int a[50][50], int m, int n);
void xuatmang2c(int a[50][50], int m, int n);
void timmaxmin(int a[50][50], int m, int n);
int Ktnt(int n);
void xuatNT(int a[50][50], int m, int n);
void tongmang2c(int a[50][50], int m, int n);

int main() 
{
    int a[50][50], m, n;
    printf("\n Nhap so dong= "); 
    scanf("%d", &m);
    printf("\n Nhap so cot= "); 
    scanf("%d", &n);
    
    nhapmang2c(a, m, n);
    printf("\n CAC PHAN TU MANG LA\n ");
    
    xuatmang2c(a, m, n);
    timmaxmin(a, m, n);
    tongmang2c(a, m, n);
    
    printf("\n CAC PHAN TU NGUYEN TO LA: \n ");
    xuatNT(a, m, n); 
    getch(); 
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
    for (int i = 2; i*i<= n ; i++) 
		{
            if (n % i == 0)
                dem++;
        }
        	if (dem == 1)
        		{
        		 	return 0;
        		}
       		else
        		{
       			 	return 1;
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

