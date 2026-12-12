#include <stdio.h>
int main()
{
    int n;
    printf("lutfen bir sayi giriniz: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = n; j >= i; j--)
        {
            if ((i * i) + (j * j) == n)
            {
                printf("%d %d\n", i, j);
                printf("\n");
            }
        }
    }

    return 0;
}