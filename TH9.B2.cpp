#include <stdio.h>
#include<conio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int nhap1c(int *a, int n);
int xuat1c(int *a, int n);
int sx(int *a, int n);

int main() 
{
    int luaChon,n;
    do {
    	system("cls");
        printf("\n****************************************\n");
        printf("** CHUONG TRINH QUAN LY		            **\n");
        printf("** 1. Nhap mang 1 chieu          		**\n");
        printf("** 2. Xuat mang 1 chieu	         		**\n");
        printf("** 3. Sap xep va xuat mang 1 chieu    	**\n");
        printf("** 0. Thoat                             **\n");
        printf("******************************************\n");
        printf("AN PHIM CHON: ");
        scanf("%d", &luaChon);

        switch (luaChon) 
		{
            	case 1:
	int *a,n;
	a=(int *)calloc(25,sizeof(int));
	printf("\n nhap n= ");
	scanf("%d",&n);
	nhap1c(a,n);
				getch();
            	break;
           		case 2:
	printf("\n Cac phan tu vua nhap: ");
	xuat1c(a,n);
				getch();	
            	break;
            	case 3:
	printf("\n Cac phan tu mang duoc sap xep: ");
	sx(a,n);
	xuat1c(a,n);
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

int nhap1c(int *a,int n)
{
	for(int i=0;i<n;i++)
	{
		printf("\n Nhap phan tu thu a[%d]:\t", i);
		scanf("%d",(a+i));
	}
}

int xuat1c(int *a,int n)
{
	for(int i=0;i<n;i++)
	{
		printf("\t%d",*(a+i));
	}
}

int sx(int *a,int n)
{
	int tam;
	for(int i=0;i<n-1;i++)
	for(int j=i+1;j<n;j++)
	{
		if(*(a+i)>*(a+j))
		{
			tam=*(a+i);
			*(a+i)=*(a+j);
			*(a+j)=tam;
		}
	}
	return 0;
}
