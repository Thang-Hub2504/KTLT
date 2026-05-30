#include<stdio.h>
#include<stdlib.h>
#include<conio.h>

int nhap2c(int *a, int n, int m);
int xuat2c(int *a, int n, int m);
int sx(int *a, int n, int m);
int *a,n,m;

int main()
{
	int luachon,*a,n,m;
		a=(int*)calloc(25,sizeof(int));
	do
	{
		system("cls");
		printf("\n----------------------------------------------------\n");
		printf("\nVui long nhap vao cac lua chon sau				  \n");
		printf("\nLua chon 1: Nhap mang 2 chieu                       \n");
		printf("\nLua chon 2: Xuat mang 2 chieu                       \n");
		printf("\nLua chon 3: Sap xep mang 2 chieu                    \n");
		printf("\nLua chon 0: Thoat                                   \n");
		printf("\n----------------------------------------------------\n");
		printf("\n Vui long chon!!!\n");
		scanf("%d",&luachon);
		switch(luachon)
		{		
		case 1:
		fflush(stdin);
		printf("\n nhap n= ");
		scanf("%d",&n);
		printf("\n nhap m= ");
		scanf("%d",&m);
		nhap2c(a,n,m);
		printf("\nNhan phim bat ki de tiep tuc\n");
		getch();
		break;
		
		case 2:
		fflush(stdin);
		xuat2c(a,n,m);
		printf("\nNhan phim bat ki de tiep tuc\n");
		getch();
		break;
		
		case 3:
		fflush(stdin);
		sx(a,n,m);
		xuat2c(a,n,m);
		printf("\nNhan phim bat ki de tiep tuc\n");
		getch();
		break;
		
		case 0:
		fflush(stdin);
		printf("\nThoat chuong trinh");
		printf("\nNhan phim bat ki de tiep tuc\n");
		getch();
		break;
		
		default:
		fflush(stdin);
		printf("\nLua chon khong hop le");
		printf("\nNhan phim bat ki de tiep tuc\n");
		getch();
		break;	
		}
	}
	while(luachon!=0);
	return 0;
}

int nhap2c(int *a,int n,int m)
{
	for(int i=0;i<m*n;i++)
	{
		printf("\n Nhap phan tu thu %d:\t", i);
		scanf("%d",(a+i));
	}
	free(a);
	return 0;
}

int xuat2c(int *a,int n,int m)
{
	for(int i=0;i<n;i++)
	{
		printf("\t%d",*(a+i));
	}
	return 0;
}

int sx(int *a,int n,int m)
{
	int tam, tich=m*n;
	for(int i=0;i<tich;i++)
	for(int j=i+1;j<tich;j++)
	{
		if(*(a+i)>*(a+j))
		{
			tam=*(a+i);
			*(a+i)=*(a+j);
			*(a+j)=tam;
		}
	}
	
}
