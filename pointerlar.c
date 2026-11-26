#include <stdio.h>
/*
int main()
{

    int sayi = 10;
    int *isaretci;
    isaretci = &sayi;
    printf("sayinin degeri: %d\n", sayi);
    printf("sayinin adresi: %d\n", &sayi);
    printf("isaretcinin gosterdigi adres: %d\n", isaretci);
    printf("isaretcinin gosterdigi deger: %d\n", *isaretci);

    return 0;
}*/

int main()
{

    int sayi1, sayi2, toplam;
    int *isaretci1;
    int *isaretci2;
    isaretci1 = &sayi1;
    isaretci2 = &sayi2;
    printf("2 adet sayi giriniz.\n");
    scanf("%d%d", isaretci1, isaretci2);
    toplam = *isaretci1 + *isaretci2;
    printf("iki sayinin toplami: %d\n", toplam);
    return 0;
}