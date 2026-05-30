#include<stdio.h>
#include<Conio.h>
#include<stdlib.h>
typedef struct 

{
	char Hotensv[30];
	int Namsinh;
	float Diemtoan, Diemly, Diemhoa; 
	
}SINHVIEN;

void Nhapsv(SINHVIEN &x);
void Xuatsv(SINHVIEN);
void NhapsvN(SINHVIEN sv[], int n);
void XuatsvN(SINHVIEN sv[], int n);

void Nhapsv(SINHVIEN &x)
{
	fflush(stdin);
	printf("\nNhap vao ho ten: ");
	gets(x.Hotensv);
	printf("\nNhap Nam sinh: ");
	scanf("%d", &x.Namsinh);	
	
	do
	{
	printf("\nNhap vao diem toan: ");
	scanf("%f", &x.Diemtoan);
	}while(x.Diemtoan<0 || x.Diemtoan>10);
	
	do
	{
	printf("\nNhap vao diem ly: ");
	scanf("%f", &x.Diemly);
	}while(x.Diemly<0 || x.Diemly>10);
	
	do
	{
	printf("\nNhap vao diem hoa: ");
	scanf("%f", &x.Diemhoa);
	}while(x.Diemhoa<0 || x.Diemhoa>10);
}


void NhapsvN(SINHVIEN sv[], int n)
{
	for(int i=0; i<n;i++)
	{
		printf("\n Nhap sinh vien thu %d", i+1);
		Nhapsv(sv[i]);
	}
}

void Xuatsv(SINHVIEN x)
{
	printf("|%-18s|%10d| %10.1f|%9.1f| %8.1f | %7.1f   |", x.Hotensv, x.Namsinh, x.Diemtoan, x.Diemly, x.Diemhoa,(x.Diemtoan + x.Diemly + x.Diemhoa)/3);
	
}

void XuatsvN(SINHVIEN sv[], int n)
{
	system("cls");
	printf("\n|--------------------------------------------------------------------------|\n");
	printf("| Ho ten sinh vien | Nam sinh | Diem toan | Diem Ly | Diem Hoa | Diem TB   | ");
	for(int i=0; i<n;i++)
	{
	printf("\n|--------------------------------------------------------------------------|\n");
	Xuatsv(sv[i]);	
	printf("\n|--------------------------------------------------------------------------|\n");
	}
}

int main()
{	int n;
	SINHVIEN x, sv[10];
	printf("\n Nhap so sinh vien: ");
	scanf("%d", &n);
	NhapsvN(sv,n);
	XuatsvN(sv,n);
	getch();
}






















