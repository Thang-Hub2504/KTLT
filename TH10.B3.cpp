#include<stdio.h>
#include<stdlib.h>

int main()
{   
    int a[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    FILE * fp;
    int m=3;
    char path[50];
    
    printf("\nNhap ten duong dan:");
    fflush(stdin);
    scanf("%s",path);

    fp=fopen(path,"wt");
    if(fp==NULL)
    {
        printf("\nKhong the mo file de ghi!");
        exit(0);
    }
    else
    {
        fprintf(fp,"Ma tran la:\n");
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<m;j++)
            {
            fprintf(fp,"%d ",a[i][j]);
            }
        fprintf(fp,"\n");
        }
    fclose(fp);
    }
    return 0;
}