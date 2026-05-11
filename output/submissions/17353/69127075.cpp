#include<stdio.h>

int n, m, sex = 1, a, x, y;
long long arr[400003],sum=0,brr[400003];

void tree_find(int x, int p, long long ma, int f , int s, int e)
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
	if (p % 2 == 0) tree_find(x * 2, p / 2, ma, f, s - x, e);
	else tree_find(x * 2, p / 2, ma, f, s, e + x);
}

void tree_make(int s, int e, int p, int sx, int ex)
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
	scanf("%d", &n);
	while (n > sex) sex *= 2;

	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &arr[sex + i - 1]);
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
			if ((x - 1) % 2 == 0) tree_find(2, (sex + x - 1)/2, 0, x, x, x+1);
			else tree_find(2, (sex + x - 1)/2, 0, x, x-1, x);
			sum += arr[sex + x - 1];
			printf("l %lld l\n", sum);
		}
	}
	int jjj = 2;
	for (int i = 1; i <= sex*2-1; i++)
	{
		if (i >= jjj)
		{
			printf("\n");
			jjj *= 2;
		}
		printf("%lld ", arr[i]);
	}

	return 0;
}