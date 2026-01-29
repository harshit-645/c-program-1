#include <stdio.h>
typedef struct complex_addition
{
    int r, i;
} complex;
complex add(complex x, complex y);
int main()
{
    complex a, b, sum;
    a.r = 2;
    a.i = 3;
    printf("a=%d+%di", a.r, a.i);
    b.r = 4;
    b.i = 5;
    printf("b=%d+%di", b.r, b.i);
    sum = add(a, b);
    printf("sum=%d+%di", sum.r, sum.i);
    return 0;
}
complex add(complex x, complex y)
{
    complex add;
    add.r = x.r + y.r;
    add.i = x.i + y.i;
    return (add);
}