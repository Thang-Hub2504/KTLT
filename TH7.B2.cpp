#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	char s[50];
	printf("\n Nhap chuoi: ");
	gets(s);
	printf("\n Chieu dai chuoi S la: %d", strlen(s));
	strlwr(s);
	printf("\n Chuoi S in thuong la: ");
	puts(s);
	
	s[0]=s[0]-32;
	
	for(int i=0; i<strlen(s); i++)
	{
		if(s[i]==' '&& s[+1]!=' ')
			s[i+1]=s[i+1]-32;
	}
	printf("\n Chuoi in Dau moi tu la: ");
	puts(s);
getch();
}
