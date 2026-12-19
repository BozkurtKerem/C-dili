#include <stdio.h>
int bolensayisi(int n)
{
    int sayac = 0;
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            sayac++;
        }
    }
    return sayac;
}
int bolen_Toplami(int n)
{
    int toplam = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            toplam = toplam + i;
        }
    }
    return toplam;
}
void sayi_yaz(int n)
{
    if (bolensayisi(n) == 2)
    {
        printf("Bu asal bir sayidir.");
    }
    else
        printf("bu asal bir sayi degildir.");
    if (bolen_Toplami(n) == n)
    {
        printf("bu bir mukemel sayi.");
    }
    else if (bolen_Toplami(n) > n)
    {
        printf("bu sayi bir bol sayi");
    }
    else if (bolen_Toplami(n) < n)
    {
        printf("bu sayi bir eksik sayi.");
    }
}

int main()
{
    int n;
    printf("lutfen bir sayi giriniz: ");
    scanf("%d", &n);
    sayi_yaz(n);

    return 0;
}