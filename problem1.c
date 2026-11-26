#include <stdio.h>
int main()
{
    int n;
    int adimSayisi = 0;
    printf("lutfen pozitif bir tam sayi giriniz: \n");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Gecersiz sayi girildi");
        return 0;
    }
    do
    {
        if (n % 2 == 0)
        {
            n = n / 2;
        }
        else
        {
            n = 3 * n + 1;
        }

        adimSayisi++;
        printf("%d\n", n);
    } while (n != 1);
    printf("toplam adim sayisi: %d", adimSayisi);

    return 0;
}