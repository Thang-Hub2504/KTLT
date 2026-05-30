#include<stdio.h>
#include<stdlib.h> 


int main()
{
    FILE * fp;
    char filename[67],ch;
    printf("Nhap ten file: ");
    scanf("%s", filename);
    if((fp = fopen(filename, "r")) == NULL)
    {
        printf("Khong the mo file %s\n", filename);
        exit(1);
    }
    printf("Noi dung file %s la:\n", filename);
    while((ch = getc(fp)) != EOF)
    {
        putchar(ch);
    }
    fclose(fp);
    return 0;
}