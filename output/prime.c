#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    if (n % 2 == 0)
    {
        printf("Not prime:%d", n);
    }
    else
    {
        printf("prime:%d", n);
    }
    return 0;
} 