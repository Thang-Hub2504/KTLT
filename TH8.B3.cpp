#include <stdio.h>
#include<conio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>

struct Sinhvien
{
	char  mssv[10];
	char  hotensv[10];
	char  gioitinh[10];
	char  nganhhoc[30];
	char  xeploai[20];
	char  quequan[30];
	int   namsinh;
	float kqcuoikhoa[20];	
};

typedef struct Sinh vien SINHVIEN;
void   TIMSV(SINHVIEN a[], int n);
void    INGX(SINHVIEN a[], int n);
void  sapxep(SINHVIEN a[], int n);
void     nhapsv(SINHVIEN a[], &x);
void nhapsvN(SINHVIEN a[], int n);
void 			 xuatsv(SINHVIEN);
void xuatsvN(SINHVIEN a[], int n);

int main() {
    int luaChon,n;
	SINHVIEN x, a[10];
	
    do {
    	system("cls")
        printf("\n****************************************\n");
        printf("** CHUONG TRINH QUAN LY		            **\n");
        printf("** 1. Nhap danh sach sinh vien          **\n");
        printf("** 2. In danh sach sinh vien	        **\n");
        printf("** 3. Sap xep theo ket qua cuoi khoa    **\n");
        printf("** 4. In sinh vien gioi, xuat sac       **\n");
        printf("** 5. Tim kiem sinh vien theo mssv 		**\n");
        printf("** 0. Thoat                             **\n");
        printf("******************************************\n");
        printf("AN PHIM CHON: ");
        scanf("%d", &luaChon);

        switch (luaChon) 
		{
            case 1:
					do
					{
						printf("\nNHAP SO LUONG SINH VIEN: ");
						scanf("%d", &n);
					}while(n<=0);
					nhapsvN(a,n);
					printf("\nBam phim bat ky de tiep tuc!");
					getch();
            	break;
            
            case 2:
					xuatsvN(a,n);
					printf("\nBam phim bat ky de tiep tuc!");
					getch();	
            	break;
            
            case 3:
            		sapxep(a,n);
            		xuatsvN(a,n);
					printf("\nBam phim bat ky de tiep tuc!");
					getch();
            break;
            
            case 4:
					INGX(a,n);
					printf("\nBam phim bat ky de tiep tuc!");
					getch();
            break;
            
            case 5:
 					TIMSV(a,n);
 					printf("\nBam phim bat ky de tiep tuc!");
					getch();
            break;
            
            case 0:
                printf("Thoat chuong trinh.\n");
            break;
            
            default:
                printf("Lua chon khong hop le!\n");
                getch();
            break;
        }
    } while (luaChon != 0);
    return 0;
}







void nhapsv(SINHVIEN &x)
{
	fflush(stdin);
	printf("\nNhap ma sv: ");
	gets(x.mssv);
	
	printf("\nNhap ho va ten: ");
	gets(x.hotensv);
	
	fflush(stdin);
	printf("\nNhap gioi tinh: ");
	gets(x.gioitinh);
	
	printf("\nNhap nganh hoc: ");
	gets(x.nganhhoc);
	
	fflush(stdin);
	printf("\nNhap que quan: ");
	gets(x.quequan);
	
	do
	{
		printf("\nNhap nam sinh: ");
		scanf("%d", &x.namsinh);
	}while(x.namsinh<1980 || x.namsinh>2010);
	
	do
	{
		printf("\nNhap ket qua cuoi khoa: ");
		scanf("%f", &x.ketquacuoikhoa);
	}while(x.ketquacuoikhoa<0 || x.ketquacuoikhoa>4);
	
	fflush(stdin);
		if(x.ketquacuoikhoa<=1.5)
			{strcpy(x.xeploai,"yeu");}
		else
			if(x.ketquacuoikhoa<=3.0)
				{strcpy(x.xeploai,"kha");}
			else
				if(x.ketquacuoikhoa<=3.8)
					{strcpy(x.xeploai,"gioi");}
				else
					{strcpy(x.xeploai,"xuat sac");}

}

void NhapsvN(SINHVIEN a[], int n)
{
	for(int i=0; i<n;i++)
	{
		printf("\n Nhap sinh vien thu %d", i+1);
		Nhapsv(a[i]);
	}
}			
