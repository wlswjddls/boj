#include<stdio.h>

long long arr[400003];
int n, m, sex = 1, sx, ex, x;

void tree_slow(int s, int e, int p)
{
	if (e < s) return;
	if (e < sx || s > ex) return;

	if (sx <= s && e <= ex)
	{
		arr[p] += x;

		return;
	}

	tree_slow(s, (s + e) / 2, p * 2);
	tree_slow((s + e) / 2 + 1, e, p * 2 + 1);
}

int main()
{
	scanf("%d", &n);
	while (n > sex) sex *= 2;

	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &x);
		arr[sex + i - 1] = x;
	}

	scanf("%d", &m);
	for (int i = 1; i <= m; i++)
	{
		int boo;
		scanf("%d", &boo);
		if (boo == 1)
		{
			scanf("%d %d %d", &sx, &ex, &x);
			tree_slow(1, sex, 1);
		}
		else
		{
			scanf("%d", &x);
			int p = x + sex - 1;
			long long ma = 0;
			while (p)
			{
				ma += arr[p];
				p /= 2;
			}
			printf("%lld\n", ma);
		}
	}



	return 0;
}