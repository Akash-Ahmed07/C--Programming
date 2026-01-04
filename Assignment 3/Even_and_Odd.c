#include <stdio.h>

void odd_even()
{
    int n;
    scanf("%d", &n);
    int ar[n];

    int even = 0;
    int odd = 0;

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ar[i]);
    }
    for (int i = 0; i < n; i++)
    {
        if (ar[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    printf("%d %d", even, odd);
}

int main()
{

    odd_even();
    return 0;
}