#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <math.h>
int a;
int b;
int c;
int dientich(int a, int b, int c);
int duongcao(int a, int b, int c);

int main()
{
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