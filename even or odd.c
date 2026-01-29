#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    if (n % 2 == 0)
    {
        printf("Even No.:%d", n);
    }
    else
    {
        printf("odd No.:%d", n);
    }
    return 0;
}