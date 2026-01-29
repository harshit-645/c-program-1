#include <stdio.h>
#include <math.h>
int main()
{
    int num, org, rem, d = 0;
    double result;
    scanf("%d", &num);
    org = num;
    while (org != 0)
    {
        org = org / 10;
        d++;
    }
    org = num;
    while (org != 0)
    {
        rem = org % 10;
        result += pow(rem, d);
        org /= 10;
    }
    if (result == num)
    {
        printf("%d is an Armstrong number", num);
    }
    else{
        printf("%d is not an Armstrong number", num);

    }

    return 0;
}