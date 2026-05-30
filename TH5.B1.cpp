#include<stdio.h>
int tong(int n);
int tich(int n);
int main()
{
	int n;
		do
		{
			printf("Nhap mot so co ba chu so: ");
			scanf("%d", &n);
		}
		while(n<100 || n>=999);
		tong(n);
		tich(n);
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
