#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

void hello();
void tinhgiaithua();
void tong_tich();
void Hoan_vi();
int hoanvi(int &x, int &y);

int main()
{
	char key;
	while (true)
		{
system("cls");
printf("****************************************\n");
printf("**      AN PHIM DE THUC HIEN          **\n");
printf("**         1. In cau chao             **\n");
printf("**         2. Tinh giai thua n        **\n");
printf("**         3. Tong tich n,m           **\n");
printf("**         4. Hoan vi a,b             **\n");
printf("**         0. Thoat                   **\n");
printf("****************************************\n");
	fflush(stdin);
printf("\n   \t\t        AN PHIM CHON:  ");
	scanf("%d",&key);
	switch(key)
			{
				case 1:
					 fflush(stdin);
					 hello();
					 printf("\n Bam phim bat ky de tiep tuc!");
					 getch();
					 break;
				case 2:
					 fflush(stdin);
					 tinhgiaithua();
					 printf("\n Bam phim bat ky de tiep tuc!");
					 getch();
					 break;
				case 3:
					 fflush(stdin);
					 tong_tich();
					 printf("\n Bam phim bat ky de tiep tuc!");
					 getch();
					 break;
				case 4:
					 fflush(stdin);
					 Hoan_vi();
					 printf("\n Bam phim bat ky de tiep tuc!");
					 getch();
					 break;
				case 0:
					exit(1);
				default:
					printf("\n Khong co chuc nang nay!");
					printf("\n bam phim bat ky de tiep tuc!");
					getch();
					break;
			}
		}
}


void hello()
{ 
	printf("\n Xin chao cac ban tan sinh vien khoa 2025");
	printf("\n Chuc cac ban den voi TVU");
}

void tinhgiaithua()
{
	long gt=1;
	 	int n;
	 	printf("\n Nhap so nguyen duong n= ");
		scanf("%d",&n);
	if(n==0)
		gt=1;
	else
		for (int i=1;i<=n;i++)
			{
				gt=gt*i;
			}	
	printf("\n GIA TRI CUA N GIAI THUA LA %d", gt);
}

void tong_tich()
{ 
	int n,m;
		printf("\n nhap so nguyen duong n= " );
		scanf("%d",&n);
		printf("\n nhap so nguyen duong m= " );
		scanf("%d",&m);
printf("\n Tong cua %d + %d =  %d",n,m,n+m);
printf("\n Tich cua %d * %d =  %d",n,m,n*m);
}
 
void Hoan_vi()
{ 
	int a,b;
		printf("\n nhap so nguyen duong a= " );
		scanf("%d",&a);
		printf("\n nhap so nguyen duong b= " );
		scanf("%d",&b);
		hoanvi(a,b);
printf("\n Gia tri cua a la %d, b la %d",a,b);
}

int hoanvi(int &x, int &y)
{
	int tam;
		tam=x;
		x=y;
		y=tam;
return 0;
}
