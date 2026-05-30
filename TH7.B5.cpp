#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<ctype.h>
int xoa(char s[50], int vitrixoa);
int main()
{
	char s[50], n;
	printf("\n Nhap chuoi: ");
	gets(s);
	printf("\n Chieu dai ban dau cua chuoi S la:: %d ", strlen(s));
	for(int i=0; i<strlen(s); i++)
	if(s[i]==' '&&s[i+1]==' ')
		{
			xoa(s,i);
			i--;
		}
		printf("\n Chuoi xoa dau la: ");
		puts(s);
		printf("\n Chieu dai chuoi sau khi xoa cuoi chuoi S la: %d", strlen(s));
	getch();
}

int xoa(char s[50], int vitrixoa)
{
	int n=strlen(s);
	for(int i=vitrixoa; i<n; i++)
	s[i] = s[i+1];
	s[n-1]='\0';
	return 0;
}
