#include<stdio.h>
#include<Conio.h>

typedef struct SINHVIEN

{
	char Hotensv[30];
	int Namsinh;
	float Diemtoan, Diemly, Diemhoa; 
}SINHVIEN;

void Nhapsv(SINHVIEN &x);
void Xuatsv(SINHVIEN);


void Nhapsv(SINHVIEN &x)
{
	fflush(stdin);
	printf("\nNhap vao ho ten: ");
	gets(x.Hotensv);
	printf("\nNhap Nam sinh: ");
	scanf("%d", &x.Namsinh);	
	printf("\nNhap vao diem toan: ");
	scanf("%f", &x.Diemtoan);
	printf("\nNhap vao diem ly: ");
	scanf("%f", &x.Diemly);	
	printf("\nNhap vao diem hoa: ");
	scanf("%f", &x.Diemhoa);
	
}

void Xuatsv(SINHVIEN x)
{
	printf("|**************************************************************************\n");
	printf("| Ho ten sinh vien | Nam sinh | Diem toan | Diem Ly | Diem Hoa | Diem TB | \n");
	printf("|**************************************************************************\n");
	printf("|%-18s|%10d|%10.1f|%9.1f|%8.1f|%7.1f|", x.Hotensv, x.Namsinh, x.Diemtoan, x.Diemly, x.Diemhoa,((x.Diemtoan + x.Diemly + x.Diemhoa)/3));
}

int main()
{
	SINHVIEN x;
	Nhapsv(x);
	Xuatsv(x);
	getch();
}






















