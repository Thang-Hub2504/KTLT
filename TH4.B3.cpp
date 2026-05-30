#include <stdio.h>
int nhapmang1c (int a[50], int n);
int xuatmang1c (int a[50], int n);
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
