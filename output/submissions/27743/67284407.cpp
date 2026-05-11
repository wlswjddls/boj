#include<stdio.h>

long long n, m, ans=1;


void abc(long long x)
{
	if (x == 1)
	{
		ans = 2;
		return;
	}
	else
	{
		abc(x / 2);
	}
	if (x % 2 == 1)
	{
		ans = ans * ans * 2;
		ans %= 1000000007;
	}
	else
	{
		ans = ans * ans;
		ans %= 1000000007;
	}


	
}

int main()
{
	scanf("%lld %lld", &n, &m);
	if (m > 1)
	{
		m %= 1000000007;
		abc(n+1);
		ans--;
		ans *= m;
		ans -= 2;
		ans -= m;
		ans++;
		ans %= 1000000007;
	}
	else
	{
		abc(n);
		ans--;
	}
	printf("%lld", ans);

	return 0;
}