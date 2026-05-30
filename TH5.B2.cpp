#include <stdio.h>
int KTsohoanhao(int n);

int main()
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
    KTsohoanhao(n);
    return 0;
}

int KTsohoanhao(int n)
{
    int i, S = 0;
    for (i = 1; i <= n/2; i++)
    {
        if (n % i == 0)
            S = S + i;
    }
    if (S == n)
        printf("%d la so hoan hao", n);
    else
        printf("%d khong phai la so hoan hao", n);
    return 0;
}