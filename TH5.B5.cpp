#include<stdio.h>
#include<math.h>

int thuaSNT(int n);

int main()
{
    {
    int n;
    do
        {
    printf("Nhap mot so : ");
    scanf("%d", &n);
    if(n<0)
            {
        printf("So ban nhap khong hop le, vui long nhap lai!\n");
            }
        }
    while (n < 0);
    thuaSNT(n);
    return 0;
    }
}

int thuaSNT(int n)
{
    int dem;
    for(int i=2; i<=n; i++)
    {
        dem=0;
        while(n%i==0)
        {
            ++dem;
            n=n/i;
        }
        if(dem)
       {
         if(dem>1)
         {
             printf("%d^%d ", i, dem);
         }
         else
         {
             printf("%d ", i);
         }
         if(dem > i)
            {
                printf(" * ");
            }
        }
    }

return 0;   
}