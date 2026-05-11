#include <stdio.h>
#include<algorithm>

using namespace std;

long long power(long long base, long long exponent, long long mod)
{
    if (exponent == 0)
    {
        return 1;
    }
    else if (exponent % 2 == 1)
    {
        long long square = power(base, exponent / 2, mod);
        square = (square * square) % mod;

        square = (square * base) % mod;
        return square;
    }
    else
    {
        long long square = power(base, exponent / 2, mod);
        square = (square * square) % mod;
        return square;
    }
}

int main()
{
    long long n, m, x=1;
    scanf("%lld %lld", &n, &m);

    long long ff;
    ff = max(n - m, m);
    for (long long i = n; i > ff; i--)
    {
        x *= i;
        x %= 1000000007;
    }

    for (long long i = n-ff; i > 1; i--)
    {
        long long base = i, exponent = 1000000005, mod = 1000000007;

        long long result = power(base, exponent, mod);
        x *= result;
        x %= 1000000007;
    }


    printf("%lld", x);

    return 0;
}