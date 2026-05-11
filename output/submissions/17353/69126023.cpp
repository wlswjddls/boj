#include<stdio.h>

int n, m, sex = 1, a, x, y;
unsigned long long arr[400003],sum=0;

void tree_find(int x, int p, unsigned long long ma, int f , int s, int e)
{
	if (p == 0)
	{
		sum = ma;
		return;
	}
	if (arr[p] != 0)
	{
		unsigned long long k;
		k = arr[p];
		k = k - (((x + 1) * x) / 2);
		k = k + f - s + 1;
		ma += k;
	}
	if (p % 2 == 0) tree_find(x * 2, p / 2, ma, f, s - x, e);
	else tree_find(x * 2, p / 2, ma, f, s, e + x);
}

void tree_slow(int s, int e, int p, unsigned long long val)
{
	if (s==e)
    {
        arr[p] += val;
        return;
    }
	else if (arr[p] == 0)
	{
		arr[p] = val;
        return;
	}
	else
	{
		unsigned long long va = arr[p];
		arr[p] = val;
		val = va;
		val = val - ((e - s + 1) / 2) * ((e - s + 1) / 2);
		val /= 2;
		tree_slow(s, (s + e) / 2, p * 2, val);
		tree_slow((s + e) / 2 + 1, e, p * 2 + 1, val + ((e - s + 1) / 2) * ((e - s + 1) / 2));
	}
}

void tree_make(int s, int e, int p, int sx, int ex)
{
	if (s > e) return;
	if (sx > e || ex < s) return;

	if (sx <= s && e <= ex)
	{
		if (s == e)
		{
			unsigned long long kk = s - sx + 1;
			arr[p] += kk;
		}
		else if (arr[p] == 0)
		{
			arr[p] = (e - sx + 1 + s - sx + 1) * (e - s + 1);
			arr[p] /= 2;
		}
		else
		{
			unsigned long long va = arr[p];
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
	scanf("%d", &n);
	while (n > sex) sex *= 2;

	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &arr[sex + i - 1]);
	}
	scanf("%d", &m);
	for (int i = 1; i <= m; i++)
	{
		scanf("%d", &a);
		if (a == 1)
		{
			scanf("%d %d", &x, &y);
			tree_make(1, sex, 1, x, y);
		}
		else
		{
			sum = 0;
			scanf("%d", &x);
			tree_find(1, sex + x - 1, 0, x,x,x);
			printf("%lld\n", sum);
		}
	}


	return 0;
}