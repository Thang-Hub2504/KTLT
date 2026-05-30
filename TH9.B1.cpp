#include<stdio.h>
#include<stdlib.h>


int nhap1c(int *a, int n);
int xuat1c(int *a, int n);
int sx(int *a, int n);

int main()
{
	int *a,n;
	a=(int *)calloc(25,sizeof(int));
	printf("\n nhap n= ");
	scanf("%d",&n);
	
	nhap1c(a,n);
	printf("\n Cac phan tu vua nhap: ");
	
	xuat1c(a,n);
	printf("\n Cac phan tu mang duoc sap xep: ");
	sx(a,n);
	xuat1c(a,n);	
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
