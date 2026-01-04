#include <stdio.h>
void fun(int* ptr)
{
    *ptr = 20;
   // printf("fun function er x er adress: %p\n", &x);
}
int main()
{

    int x = 10;
    fun(&x);
    printf("%d",x);
    // printf("Main function er x er adress: %p\n", &x);
    return 0;
}