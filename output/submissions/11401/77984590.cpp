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
        // base의 제곱을 구하고 mod로 나눈 나머지를 계산
        long long square = power(base, exponent / 2, mod);
        square = (square * square) % mod;

        // base를 한 번 더 곱하고 mod로 나눈 나머지를 계산
        square = (square * base) % mod;
        return square;
    }
    else
    {
        // base의 제곱을 구하고 mod로 나눈 나머지를 계산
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

    ff = min(n - ff, m);
    for (long long i = ff; i > 1; i--)
    {
        long long base = i, exponent = 1000000005, mod = 1000000007;

        // 거듭제곱 결과 계산 및 출력
        long long result = power(base, exponent, mod);
        x *= result;
        x %= 1000000007;
    }


    printf("%lld", x);

    return 0;
}