#include<stdio.h>

long long n, m, sex = 1, a, x, y;
long long arr[400003],sum=0;

void tree_find(long long x, long long p, long long ma, long long f , long long s, long long e)
{
	if (p == 0)
	{
		sum = ma;
		return;
	}
	if (arr[p] != 0)
	{
		long long k;
		k = arr[p];
		k = k - (((x + 1) * x) / 2);
		k = k + f - s + 1;
		ma += k;
	}
	if (p % 2 == 0) tree_find(x * 2, p / 2, ma, f, s - x, e);
	else tree_find(x * 2, p / 2, ma, f, s, e + x);
}

void tree_slow(long long s, long long e, long long p, long long val)
{
	if (p >= sex) arr[p] += val;
	if (arr[p] == 0)
	{
		arr[p] = val;
	}
	else
	{
		long long va = arr[p];
		arr[p] = val;
		val = va;
		val = val - ((e - s + 1) / 2) * ((e - s + 1) / 2);
		val /= 2;
		tree_slow(s, (s + e) / 2, p * 2, val);
		tree_slow((s + e) / 2 + 1, e, p * 2 + 1, val + ((e - s + 1) / 2) * ((e - s + 1) / 2));
	}
}

void tree_make(long long s, long long e, long long p, long long sx, long long ex)
{
	if (s > e) return;
	if (sx > e || ex < s) return;

	if (sx <= s && e <= ex)
	{
		if (s == e)
		{
			long long kk = s - sx + 1;
			arr[p] += kk;
		}
		else if (arr[p] == 0)
		{
			arr[p] = (e - sx + 1 + s - sx + 1) * (e - s + 1);
			arr[p] /= 2;
		}
		else
		{
			long long va = arr[p];
			arr[p] = (e - sx + 1 + s - sx + 1) * (e - s + 1);
			arr[p] /= 2;
			va = va - ((e - s + 1) / 2) * ((e - s + 1) / 2);
			va /= 2;
			tree_slow(s, (s + e) / 2, p * 2, va);
			tree_slow((s + e) / 2 + 1, e, p * 2 + 1, va + ((e - s + 1) / 2) * ((e - s + 1) / 2));
		}
		return;
	}
	tree_make(s, (s + e) / 2, p * 2, sx, ex);
	tree_make((s + e) / 2 + 1, e, p * 2 + 1, sx, ex);
}



int main()
{
	scanf("%lld", &n);
	while (n > sex) sex *= 2;

	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &arr[sex + i - 1]);
	}
	scanf("%lld", &m);
	for (int i = 1; i <= m; i++)
	{
		scanf("%lld", &a);
		if (a == 1)
		{
			scanf("%lld %lld", &x, &y);
			tree_make(1, sex, 1, x, y);
		}
		else
		{
			sum = 0;
			scanf("%lld", &x);
			tree_find(1, sex + x - 1, 0, x,x,x);
			printf("%lld\n", sum);
		}
	}

	return 0;
}