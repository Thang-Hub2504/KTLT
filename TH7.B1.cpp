#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	char s[50];
	printf("\n Nhap chuoi: ");
	gets(s);
	printf("\n Chuoi S vua nhap: ");
	puts(s);
	strupr(s);
	printf("\n Chuoi S in hoa la: ");
	puts(s);
	strlwr(s);
	printf("\n Chuoi S in thuong la: ");
	puts(s);
	printf("\n Chieu dai chuoi S la: %d", strlen(s));
	getch();
}
