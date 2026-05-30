#include<stdio.h>
#include<stdlib.h>


int main()
{
    FILE *fp;
    char filename[67], ch;
        printf("Nhap ten file: ");
        scanf("%s", filename);
    if((fp = fopen(filename, "w")) == NULL)
    {
        printf("Khong the mo file %s\n", filename);
        exit(1);
    }
        getchar();
        printf("Nhap noi dung (Bam Enter de ket thuc):\n");
    while((ch = getchar()) != '\n')
    {
        putc(ch, fp);
    }
        fclose(fp);
        printf("Da luu file thanh cong!!!");
    return 0;
}