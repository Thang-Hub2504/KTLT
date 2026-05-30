#include <stdio.h>
int nhapmang1c (int a[50], int n);
int timmaxmin (int a[50], int n);
int xuatmang1c (int a[50], int n);
int tongtich (int a[50], int n);
int main()
{
	int a[50], n;
	do
	{
	printf("\n Nhap so phan tu cua mang:");
	scanf ("%d", &n);
	}
	while (n<=0 || n>50);

	nhapmang1c(a,n);
	xuatmang1c(a,n);	
	timmaxmin(a,n);
	tongtich(a,n);
	return 0;
}

int nhapmang1c (int a[50], int n)
{
	for(int i=0; i<n; i++)
	{
		printf("\n Nhap a[%d]: ", i);
		scanf("%d", &a[i]);
	}
	return 0;
}

int xuatmang1c (int a[50], int n)
{
		printf("\n Mang vua nhap la: ");
		for(int i=0;i<n;i++)
		printf("\t %d",a[i]);
		return 0;
}

int timmaxmin (int a[50], int n)
{
	int max=a[0], min=a[0];
 	for(int i=0; i<n; i++)
 	{
 		if(a[i]>max)
 			max=a[i];
 		else 
 			max=max;

 		if(a[i]<min)
 			min=a[i];
 		else
 			min=min;
 	} 
 	printf("\n Phan tu lon nhat cua mang la: %d", max);
 	printf("\n Phan tu nho nhat cua mang la: %d", min);
 	return 0;
}

int tongtich (int a[50], int n)
{
	int tong(int a[50]);
	int tich(int a[50]);
	{
	 int tong=0;
	 int tich=1;
	 for(int i=0; i<n; i++)
		{
		tong=tong+a[i];
		tich=tich*a[i];
		}
	printf("\n Tong cua mang la: %d", tong);
 	printf("\n Tich cua mang la: %d", tich);
	return tong,tich;
	}
}


