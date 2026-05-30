#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int a;
int b;
int c;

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
}
