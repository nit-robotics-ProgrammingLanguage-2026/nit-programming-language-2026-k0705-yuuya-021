#include <stdio.h>
#include <stdlib.h>

int gcd(int m, int x);

int gcd(int m, int x)
{
    int r;
    int a = m;
    int b = x;
    for (; b != 0;)
    {
        r = a % b;
        a = b;
        b = r;
    }
    return abs(a);
}

int main(void)
{
    int m = 9966990;
    int n = 0;
    int ans = 0;

    scanf("%d", &n);
    if (n > m)
    {
        printf("NG");
        return 0;
    }
    ans = gcd(m, n);
    printf("%d", ans);
    return 0;
}
