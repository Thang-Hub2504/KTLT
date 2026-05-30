#include<stdio.h>
#include<stdlib.h>


int nhap2c(int *a, int n, int m);
int xuat2c(int *a, int n, int m);
int sx(int *a, int n, int m);

int main()
{
	int *a,n,m;
	a=(int *)calloc(25,sizeof(int));
	
	printf("\n nhap n= ");		scanf("%d",&n);
	printf("\n nhap m= ");		scanf("%d",&m);
	
	nhap2c(a,n,m);
	printf("\n Cac phan tu vua nhap: ");
	xuat2c(a,n,m);
	free(a);
}

int nhap2c(int *a,int n, int m)
{
	for(int i=0;i<m*n;i++)
	{
		printf("\n Nhap phan tu thu %d:", i);
		scanf("%d",(a+i));
	}
}

int xuat2c(int *a,int n,int m)
{
	for(int i=0;i<n;i++)
	{
		for(int j=j+1;j<m;j++)
		{
		printf("\t%d",*(a+i*n+j));
	    }
	    printf("\n");	
	}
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
	return 0;
}
