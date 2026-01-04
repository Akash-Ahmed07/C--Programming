#include <stdio.h>
 long long int fact(int n)
{
    if (n == 1)
    {
        return 1;
    }
    
   long long int result = fact(n - 1);
    
    return n * result; 
}

int main()
{

    int n;
    scanf("%d", &n);

    long long int result = fact(n);
    printf("%lld", result);

    return 0;
}