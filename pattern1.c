#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int space = n - 1;
    int star = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int k = 0; k < space; k++)
        {
            printf(" ");
        }

        for (int j = 1; j <= star; j++)
        {
            if (i % 2 == 0)
            {
                printf("-");
            }
            else
            {
                printf("#");
            }
        }
        for (int k = 0; k < space; k++)
        {
            printf(" ");
        }
        star += 2;
        space--;
        printf("\n");
    }

    star -= 2;
    space++;
    for (int i = n; i > 0; i--)
    {
        for (int k = 0; k <= space; k++)
        {
            printf(" ");
        }
        for (int j = star - 2; j > 0; j--)
        {
            if (i % 2 == 0)
            {
                printf("#");
            }
            else
            {
                printf("-");
            }
        }
        star -= 2;
        space++;
        printf("\n");
    }

    return 0;
}