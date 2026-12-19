#include <stdio.h>
int main()
{
    int n;
    int varMi = 0;
    printf("lutfen bir sayi giriniz: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        if (i % 3 == 0 && i % 5 == 0)
        {
            varMi = 1;
            break;
        }
    }
    if (varMi == 1)
    {
        printf("Var");
    }
    else
    {
        printf("Yok");
    }
    return 0;
}