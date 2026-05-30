#include <stdio.h>
#include<conio.h>
#include<string.h>
#include<ctype.h>

int xoa(char s[50], int vitrixoa);
int xoakytuthua(char s[50]);
int chuanhoa(char s[50]);
int demtu(char s[50]);
int demkytu(char s[50]);

int main() {
    int luaChon;
    char s[50];
	printf("\n Nhap chuoi: ");
	gets(s);

    do {
        printf("\n****************************************\n");
        printf("** AN PHIM CHON DE THUC HIEN            **\n");
        printf("** 1. Xuat chuoi in thuong              **\n");
        printf("** 2. Xuat chuoi in hoa                 **\n");
        printf("** 3. Chieu dai chuoi                   **\n");
        printf("** 4. Chuan hoa chuoi                   **\n");
        printf("** 5. Dem chuoi co bao nhieu tu         **\n");
        printf("** 6. Nhap ky tu, dem ky tu trong chuoi **\n");
        printf("** 0. Thoat                             **\n");
        printf("******************************************\n");
        printf("AN PHIM CHON: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                printf("\n Chuoi S vua nhap: ");
	            puts(s);
                break;
            case 2:
                strupr(s);
	            printf("\n Chuoi S in hoa la: ");
	            puts(s);
                break;
            case 3:
                printf("\n Chieu dai chuoi S la: %d", strlen(s));;
                break;
            case 4:
                chuanhoa(s);
                printf("\n\n Chuoi chuan hoa: ");
	            puts(s);
                break;
            case 5:
                demtu(s);
                break;
            case 6:
                demkytu(s);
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

int xoa(char s[90], int vitrixoa)
{
	int n=strlen(s);
	for(int i=vitrixoa; i<n; i++)
		s[i]=s[i+1];
		s[n-1]='\0';
}

int xoakytuthua(char s[50])
{
	for(int i=0; i<strlen(s); i++)
		if(s[i]==' '&& s[i+1]==' ')
		{
			xoa(s,i);
			i--;
		}
	while(s[0]==' ')
		xoa(s,0);
	while(s[strlen(s)-1]==' ')
		xoa(s,strlen(s)-1);
}		
	
int chuanhoa(char s[50])
{
	int i=0;
	strlwr(s);
	xoakytuthua(s);
	s[0]=s[0]-32;
	
	for(int i=0; i<strlen(s); i++)
		{
			if(s[i]==' '&&s[i+1]!=' ')
			s[i+1]=s[i+1]-32;
		}
}

int demtu(char s[50])
{
	int demtu=1;
	strlwr(s);
	for(int i=0; i<strlen(s); i++)
		{
		if(s[i]==' ')
			demtu++;
		}
		printf("\n so tu %d", demtu);
}

int demkytu(char s[50])
{
	int demkytu=0;
	char c,c1;
		printf("\n Nhap mot ky tu:= ");
		scanf("%c",&c);
			fflush(stdin);
		strupr(s);
		for(int i=0; i<strlen(s);i++)
		{
			if(s[i]==toupper(c))
				demkytu++;
		}
		printf("\n So ky tu %d", demkytu);
}
