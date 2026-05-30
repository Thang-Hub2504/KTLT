#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int tong(int n);
int tich(int n);
int KTsohoanhao(int n);
int thungay(int n);
int dientich(int a, int b, int c);
int duongcao(int a, int b, int c);
int a;
int b;
int c;
int thuaSNT(int n);

int main() {
    int n, luaChon;

    do {
        printf("\n********************************************\n");
        printf("** AN PHIM CHON DE THUC HIEN                **\n");
        printf("** 1. Tinh tong tich cac chu so             **\n");
        printf("** 2. So hoan hao                           **\n");
        printf("** 3. Thu trong tuan                        **\n");
        printf("** 4. Xet tam giac, dien tich, chieu cao    **\n");
        printf("** 5. Thua so nguyen to                     **\n");
        printf("** 0. Thoat                                 **\n");
        printf("**********************************************\n");
        printf("AN PHIM CHON: ");
        scanf("%d", &luaChon);

        switch (luaChon) 
{
            case 1:
    {
	do
		{
			printf("Nhap mot so co ba chu so: ");
			scanf("%d", &n);
		}
		while(n<100 || n>=999);
        tong(n);
		return 0;
    }break;

            case 2:
    {
    do
    {
            printf("Nhap mot so : ");
            scanf("%d", &n);
        if(n<0)
        {
            printf("So ban nhap khong hop le, vui long nhap lai!\n");
        }
    }
        while (n < 0);
        KTsohoanhao(n);
        return 0;
    }break;

            case 3:
    {
    do
    {
            printf("Nhap mot so : ");
            scanf("%d", &n);
        if(n < 1 || n > 7)
        {
            printf("So ban nhap khong hop le, vui long nhap lai!\n");
        }
    }
        while (n < 1 || n > 7);
        thungay(n);
        return 0;
    }break;

            case 4:
{
    int a;
    int b;
    int c;
	do 
	{
		printf("\n nhap canh a:" );
		scanf("%d",&a);
		printf("\n nhap canh b:" );
		scanf("%d",&b);
		printf("\n nhap canh c:" );
		scanf("%d",&c);
	}
	while (a+b<c || a+c<b || b+c<a);
	
			if(a+b>c || a+c>b || c+b>a)
			{
				printf("\n Day la tam giac thuong");
			}
			else 
			{
				printf("\n Day khong la tam giac thuong");
			}
			
			if(a*a == b*b + c*c || b*b == a*a + c*c || c*c == b*b + a*a)
			{ 
				printf("\n Day la tam giac vuong");
			}
			else
			{
			printf("\n Day khong la tam giac vuong");
			}
			
			if( a==b && a==c && b==c)
			{ 
				printf("\n Day la tam giac deu");
			}
			else
			{
				printf("\n Day khong la tam giac deu");
			}
			
			if( a==b || a==c || b==c)
			{ 
				printf("\n Day la tam giac can");
			}
			else
			{
				printf("\n Day khong la tam giac can");
			}
            dientich(a,b,c);
            duongcao(a,b,c);
            return 0;
}

                break;
            case 5:
{
    {
do
        {
    printf("Nhap mot so : ");
    scanf("%d", &n);
    if(n<0)
            {
        printf("So ban nhap khong hop le, vui long nhap lai!\n");
            }
        }
    while (n < 0);
    thuaSNT(n);
    return 0;
    }
}
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
        break;
        default:
                printf("Lua chon khong hop le!\n");
}
    } while (luaChon != 0);

    return 0;
}

int tong(int n)
{
	int a= n%10;
	int b= n%100/10;
	int c= n%1000/100;
	int tong = a+b+c;
	printf("\n Tong ba chu so la: %d ", tong);
	return 0;
}

int tich(int n)
{
	int a= n%10;
	int b= n%100/10;
	int c= n%1000/100;
	int tich = a*b*c;
	printf("\n Tich ba chu so la: %d ", tich);
	return 0;
}

int KTsohoanhao(int n)
{
    int i, S = 0;
    for (i = 1; i <= n/2; i++)
    {
        if (n % i == 0)
            S = S + i;
    }
    if (S == n)
        printf("%d la so hoan hao", n);
    else
        printf("%d khong phai la so hoan hao", n);
    return 0;
}

int thungay(int n)
{
    switch(n)
    {
        case 1:
            printf("Thu Hai");
            break;
        case 2:
            printf("Thu Ba");
            break;
        case 3:
            printf("Thu Tu");
            break;
        case 4:
            printf("Thu Nam");
            break;
        case 5:
            printf("Thu Sau");
            break;
        case 6:
            printf("Thu Bay");
            break;
        case 7:
            printf("Chu Nhat");
            break;
    }
    return 0;
}

int dientich(int a, int b, int c)
{
    float p, S;
    p = (a + b + c) / 2.0;
    S = sqrt(p * (p - a) * (p - b) * (p - c));
    printf("\n Dien tich tam giac la: %.2f", S);
    return 0;
}

int duongcao(int a, int b, int c)
{
    float p, S, h_a, h_b, h_c;
    p = (a + b + c) / 2.0;
    S = sqrt(p * (p - a) * (p - b) * (p - c));
    h_a = (2 * S) / a;
    h_b = (2 * S) / b;
    h_c = (2 * S) / c;
    printf("\n Duong cao tu canh a la: %.2f", h_a);
    printf("\n Duong cao tu canh b la: %.2f", h_b);
    printf("\n Duong cao tu canh c la: %.2f", h_c);
    return 0;
}

int thuaSNT(int n)
{
    int dem;
    for(int i=2; i<=n; i++)
    {
        dem=0;
        while(n%i==0)
        {
            ++dem;
            n=n/i;
        }
        if(dem)
       {
         if(dem>1)
         {
             printf("%d^%d ", i, dem);
         }
         else
         {
             printf("%d ", i);
         }
         if(dem > i)
            {
                printf(" * ");
            }
        }
    }

return 0;   
}
