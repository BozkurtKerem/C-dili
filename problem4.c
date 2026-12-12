#include <stdio.h>
int main()
{
    int n;
    printf("lutfen bir sayi giriniz: ");
    scanf("%d", &n);
    for (int a = 1; a <= n; a++)
    {
        for (int b = n; b >= a; b--)
        {
            if (a + b == n)
            {
                printf("%d%d", a, b);
            }
        }
        printf("\n");
    }

    return 0;
}