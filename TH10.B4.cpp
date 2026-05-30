#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include<string.h>

struct SinhVien 
{
    char mahs[10];
    char hoten[30];
} sv;

void readfile(char *FileName);
void writefile(char *FileName);
void Search(char *FileName);

int main()
{
    int c;
    for (;;)
    {
        printf("\n1. Nhap DSSV");
        printf("\n2. In DSSV");
        printf("\n3. Tim kiem");
        printf("\n4. Thoat");
        printf("\n\t VUI LONG CHON: ");
        scanf("%d", &c);
        switch (c)
        {
        case 1:
            writefile("sinhvien.txt");
            break;
        case 2:
            readfile("sinhvien.txt");
            break;
        case 3:
            Search("sinhvien.txt");
            break;
        case 4:
            exit(0);
        default:
            printf("Vui long chon lai!");
        }
    }
    return 0;
}


void WriteFile(char *FileName)
{
    FILE *f;
    SinhVien sv;
    f = fopen(FileName, "ab");
    int n,i;


    printf("Nhap so luong sinh vien can them: ");
    scanf("%d", &n);
    while(getchar() != '\n');

    for(i=0;i<n;i++)
    {
        printf("Sinh vien thu %i\n", i);    fflush(stdin);
        printf("- MSSV: ");                 sv.mahs = getchar();
        printf("- Ho ten: ");               sv.hoten = getchar();
        fwrite(&sv, sizeof(sv), 1, f);
}
fclose(f);
printf("Bam phim bat ki de tiep tuc...");
getchar();
}




