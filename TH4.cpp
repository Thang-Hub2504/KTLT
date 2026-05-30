#include <stdio.h>
int nhapmang1c (int a[50], int n);
int timmaxmin (int a[50], int n);
int xuatmang1c (int a[50], int n);
int tongtich (int a[50], int n);
int KTNT(int p);
int demnt(int a[50], int n);
int tongnt(int a[50], int n);
int tongvitriX (int a[50], int n, int x);
int sapxepmang (int a[50], int n);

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
	printf("\nSo luong so nguyen to trong mang: %d", demnt(a, n));
    printf("\nTong cac so nguyen to trong mang: %d", tongnt(a, n));
	tongvitriX(a,n,0);
    sapxepmang(a,n);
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
int KTNT(int p) 
	{
    if (p < 2) return 0;
    for (int i = 2; i * i <= p; i++) {
        if (p % i == 0) return 0;
    }
    return 1;
	}

int demnt(int a[50], int n) 
{
    int dem = 0;
    for (int i = 0; i < n; i++) 
	{
        if (KTNT(a[i])) dem++;
    }
    return dem;
}

int tongnt(int a[50], int n) 
{
    int tong = 0;
    for (int i = 0; i < n; i++) {
        if (KTNT(a[i])) tong += a[i];
    }
    return tong;
}
int tongvitriX (int a[50], int n, int x)
{
    int tong = 0;
        printf("\n Nhap x: ");
        scanf("%d", &x);
    for(int i=0; i<n; i++)
    {
        if(a[i] == x)
        {
            tong += a[i];;
        }
    }
if (tong == 0)
    {
        printf("\nKhong co phan tu x trong mang\n");
    } 
else
    {
        printf("\nTong cac phan tu x trong mang la: %d\n", tong);
        printf("\nVi tri cac phan tu x trong mang  la: ");
        for (int i = 0; i < n; i++)    
        {
            if (a[i] == x)
            {
                printf("%d ", i);
            }
        }
        printf("\n");
    }return 0;
} 

int sapxepmang (int a[50], int n)
{
    for (int i = 0; i < n-1; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                int t=a[i];
                a[i]=a[j];
                a[j]=t;
            }
        }
    }
    printf("\n Mang sau khi sap xep la: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}


