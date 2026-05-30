#include<stdio.h>


int thungay(int n);

int main()
{
    int n;
    do
    {
        printf("Nhap mot so : ");
        scanf("%d", &n);
        if(n < 1 || n > 7)
        {
            printf("So ban nhap khong hop le, vui long nhap lai!\n");
        }
    }
    while (n < 1 || n > 7);

    thungay(n);
    return 0;
}

int thungay(int n)
{
    switch(n)
    {
        case 1:
            printf("Thu Hai");
            break;
        case 2:
            printf("Thu Ba");
            break;
        case 3:
            printf("Thu Tu");
            break;
        case 4:
            printf("Thu Nam");
            break;
        case 5:
            printf("Thu Sau");
            break;
        case 6:
            printf("Thu Bay");
            break;
        case 7:
            printf("Chu Nhat");
            break;
    }
    return 0;
}