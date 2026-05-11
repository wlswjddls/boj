#include<stdio.h>

long long n, m, sex = 1, a, x, y;
long long arr[400003],sum=0,brr[400003];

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
		k = k - (((x + 1) * x) / 2)*brr[p];
		k /= x;
		k = k + (f - s + 1)*brr[p];
		ma += k;
	}
	if (p % 2 == 0) tree_find(x * 2, p / 2, ma, f, s, e+x);
	else tree_find(x * 2, p / 2, ma, f, s-x, e);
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
		else
		{
			long long kk = (e - sx + 1 + s - sx + 1) * (e - s + 1);
			kk /= 2;
			arr[p] += kk;
			brr[p]++;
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

	for (long long i = 1; i <= n; i++)
	{
		scanf("%lld", &arr[sex + i - 1]);
	}
	scanf("%lld", &m);
	for (long long i = 1; i <= m; i++)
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
			if ((x - 1) % 2 == 0) tree_find(2, (sex + x - 1)/2, 0, x, x, x+1);
			else tree_find(2, (sex + x - 1)/2, 0, x, x-1, x);
			sum += arr[sex + x - 1];
			printf("%lld\n", sum);
		}
	}

	return 0;
}