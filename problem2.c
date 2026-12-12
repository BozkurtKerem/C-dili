#include <stdio.h>

int main()
{
    int n;

    printf("Pozitif bir tam sayi girin: ");
    scanf("%d", &n);

    while (n <= 0)
    {
        printf("Gecersiz sayi! Pozitif bir tam sayi girin: ");
        scanf("%d", &n);
    }

    int orijinal = n;
    int ters = 0;
    int basamakSayisi = 0;
    int rakamToplami = 0;

    while (n > 0)
    {
        int sonBasamak = n % 10;
        ters = ters * 10 + sonBasamak;
        rakamToplami += sonBasamak;
        basamakSayisi++;
        n = n / 10;
    }

    printf("Sayinin tersi: %d\n", ters);

    if (orijinal == ters)
    {
        printf("Palindrom durumu: Evet, palindrom sayidir.\n");
    }
    else
    {
        printf("Palindrom durumu: Hayir, palindrom degildir.\n");
    }

    printf("Basamak sayisi: %d\n", basamakSayisi);
    printf("Rakamlari toplami: %d\n", rakamToplami);

    return 0;
}