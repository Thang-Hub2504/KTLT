#include <stdio.h>
#include <conio.h>
int KTNT (int p);
int tongKTNT (int m);
int main()
{ 
int n;
do
	{
	printf("\n nhap so nguyen to: ");
	}

while(n<0 || n>=20);

if(KTNT(n)<=2)
	{
	printf("\n %d la so nguyen to ",n);
	printf("\n tong cua cac so nguyen to: %d ",tongKTNT(n));
	}
else
 	{
	 printf("\n %d khong la so nguyen to", n);
 	}
}
int KTNT(int p)
{
	int dem=0;
	 for (int i=1; i<=p;i++)
	{
	  if(p%i==0)
	  dem++;
	}
return dem;
}

int tongKTNT(int m)
{
	 int tong=0;
	 for(int i=2; i<=m; i++)
		if (KTNT(i)<=2)
		{
		tong=tong+i;
		}
return tong;
}







