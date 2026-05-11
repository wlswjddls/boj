#include<stdio.h>

long long n, m, k, a, sa = 1, b, c, s, e,sum=0;
long long arr[4000003];

void tree_find(int sx, int ex, int p)
{
	if (sx > ex) return;
	if (sx > e || ex < s) return;

	if (s <= sx && ex <= e)
	{
		sum += arr[p];
		return;
	}

	tree_find(sx, (sx + ex) / 2, p * 2);
	tree_find((sx + ex) / 2 + 1, ex, p * 2 + 1);
}

int main()
{
	scanf("%d %d %d", &n, &m, &k);
	while (n > sa) sa *= 2;
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &a);
		int p = sa + i - 1;
		while (p)
		{
			arr[p] += a;
			p /= 2;
		}
	}
	for (int i = 1; i <= m + k; i++)
	{
		scanf("%lld %lld %lld", &a, &b, &c);
		if (a == 1)
		{
			int p = sa + b - 1;
			long long o = arr[p];
			while (p)
			{
				arr[p] -= o;
				arr[p] += c;
				p /= 2;
			}
		}
		else if (a == 2)
		{
			s = b;
			e = c;
			sum = 0;
			tree_find(1, sa, 1);
			printf("%lld\n", sum);
		}
	}



	return 0;
}