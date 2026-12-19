#include <stdio.h>
int main()
{
    int n;
    int gecenKisi = 0;
    printf("notlari giriniz(cikis icin -1 giriniz):");
    do
    {
        scanf("%d", &n);
        if (n != -1)
        {
            if (n > 90)
            {
                gecenKisi++;
                printf("Gecti: A\n ");
            }
            if (n > 80 && n <= 90)
            {
                gecenKisi++;
                printf("Gecti: B\n ");
            }
            if (n > 70 && n <= 80)
            {
                gecenKisi++;
                printf("Gecti: C\n ");
            }
            if (n > 60 && n <= 70)
            {
                gecenKisi++;
                printf("Gecti: D\n ");
            }
            if (n <= 60)
            {
                printf("Kaldi: F\n ");
            }
            if (n == -1)
            {
                printf("Gecen kisi sayisi: %d\n", gecenKisi);
                break;
            }
            if (n > 100)
            {
                printf("Gecersiz not girdiniz\n");
                continue;
            }
        }
    } while (n != -1);

    printf("Gecen kisi sayisi: %d\n", gecenKisi);
    return 0;
}