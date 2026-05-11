#include<stdio.h>
#include<algorithm>

using namespace std;

long long arr[4000003], t = 1;
long long sex = 1, n, m, k, sx, ex;

void tree_find(long long s, long long e, long long p)
{
	if (e < s) return;
	if (sx > e || ex < s) return;
	if (sx <= s && e <= ex)
	{
		t *= arr[p];
		if (t > 2000000000) t %= 1000000007;
		return;
	}

	tree_find(s, (s + e) / 2, p * 2);
	tree_find((s + e) / 2 + 1, e, p * 2 + 1);
}

int main()
{

	fill(arr, arr + 4000001, 1);
	scanf("%lld %lld %lld", &n, &m, &k);

	while (n > sex) sex *= 2;
	for (int i = 1; i <= n; i++)
	{
		long long a;
		scanf("%lld", &a);
		long long p = i + sex - 1;
		arr[p] = a;
		p /= 2;
		while (p)
		{
			arr[p] = arr[p * 2] * arr[p * 2 + 1];
			if (arr[p] > 2000000000) arr[p] %= 1000000007;
			p /= 2;

		}
	}
	for (int i = 1; i <= m + k; i++)
	{
		long long a;
		scanf("%lld %lld %lld", &a, &sx, &ex);
		if (a == 2)
		{
			t = 1;
			tree_find(1, sex, 1);
			t %= 1000000007;
			printf("%lld\n", t);
		}
		else if (a == 1)
		{
			long long p = sx + sex - 1;
			long long k = arr[p];
			arr[p] = ex;
			p /= 2;
			while (p)
			{
				arr[p] = arr[p * 2] * arr[p * 2 + 1];
				if(arr[p]>2000000000) arr[p] %= 1000000007;
				p /= 2;
			}
		}
	}

	return 0;
}